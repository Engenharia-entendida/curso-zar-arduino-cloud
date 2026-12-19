/*
  Zion Academy - Curso de Automação Residencial (Aula 5 - Parte 1)
  Interruptor comum na entrada fotoacoplada D18 controlando 1 lâmpada (Relé 0)
  com sincronização bidirecional no Arduino Cloud.
  OBS: Os arquivos arduino_secrets.h e thingProperties.h são gerados pelo Arduino Cloud / IDE.
*/

#include "arduino_secrets.h"     // Guarda a senha do Wi-Fi e as chaves da nuvem
#include <Adafruit_MCP23X17.h>   // Controla o expansor de portas dos relés
#include <Wire.h>                // Comunicação I2C
#include "thingProperties.h"     // Variável da nuvem (led)

Adafruit_MCP23X17 mcp;

#define Tomada1 18               // Entrada fotoacoplada PC817 (D18)
bool estadoAnt;

void setup() {
  Serial.begin(9600);
  delay(1500);

  initProperties();              // Prepara as variáveis da nuvem
  Wire.begin(37, 38);            // Barramento I2C da ZAR V1: SDA 37, SCL 38

  // Inicializa o expansor MCP23017 no endereço 0x20 e configura o Relé 0
  mcp.begin_I2C(0x20);
  mcp.pinMode(0, OUTPUT);
  mcp.digitalWrite(0, LOW);      // Inicia desligado

  // A ZAR V1 já possui resistor de pull-up na saída do PC817 (não usar INPUT_PULLUP)
  pinMode(Tomada1, INPUT);
  estadoAnt = digitalRead(Tomada1);

  ArduinoCloud.begin(ArduinoIoTPreferredConnection);
  setDebugMessageLevel(2);
  ArduinoCloud.printDebugInfo();
}

void loop() {
  ArduinoCloud.update();

  bool lido = digitalRead(Tomada1);

  // Detecta mudança de posição do interruptor comum
  if (lido != estadoAnt) {
    delay(50);                   // Debounce para filtrar ruído mecânico do contato
    lido = digitalRead(Tomada1);

    if (lido != estadoAnt) {
      estadoAnt = lido;

      // Atualiza a variável da nuvem para manter o dashboard sincronizado
      led = !led;
      mcp.digitalWrite(0, led ? HIGH : LOW);
    }
  }
}

// Callback executado automaticamente quando "led" muda no Dashboard / Alexa
void onLedChange() {
  mcp.digitalWrite(0, led ? HIGH : LOW);
}
