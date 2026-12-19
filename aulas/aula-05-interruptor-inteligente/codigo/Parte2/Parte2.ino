// --- 1. BIBLIOTECAS (As caixas de ferramentas do projeto) ---
#include "arduino_secrets.h"     // Guarda a senha do Wi-Fi e as chaves da nuvem
#include <Adafruit_MCP23X17.h>   // Ensina a placa a controlar o chip que liga os relés
#include <Wire.h>                // Ensina a placa a conversar usando dois fios (I2C)
#include "thingProperties.h"     // Traz as variáveis da nuvem (led e led2)

// --- 2. CONFIGURAÇÃO DO EXPANSOR DE RELÉS ---
Adafruit_MCP23X17 mcp;           // Cria um "controle remoto" chamado mcp para os relés

// --- 3. VARIÁVEIS DO INTERRUPTOR ---
#define Tomada1 18               // O fio do interruptor da parede entra no pino 18
uint8_t cont = 0;                // Conta em qual passo estamos (0, 1, 2 ou 3)
bool estadoAnt;                  // Guarda como o interruptor estava antes
bool lido;                       // Guarda como o interruptor está agora

// --- 4. PREPARAÇÃO (Roda uma vez quando ligamos a placa) ---
void setup() {
  Serial.begin(9600);            // Liga a conversa com o computador
  delay(1500);                   // Espera um segundinho e meio para tudo acordar
  initProperties();              // Prepara as variáveis que vão para a internet
  Wire.begin(37, 38);            // Liga os dois fios de conversa: SDA no 37 e SCL no 38

  // Liga o chip dos relés no endereço 0x20
  mcp.begin_I2C(0x20);           
  mcp.pinMode(1, OUTPUT);        // Prepara o pino 1 do chip para mandar energia (Relé 2)
  mcp.digitalWrite(1, LOW);      // Garante que ele comece desligado
  mcp.pinMode(0, OUTPUT);        // Prepara o pino 0 do chip para mandar energia (Relé 1)
  mcp.digitalWrite(0, LOW);      // Garante que ele também comece desligado

  pinMode(Tomada1, INPUT);       // Prepara o pino 18 para escutar o interruptor da parede

  ArduinoCloud.begin(ArduinoIoTPreferredConnection); // Conecta na nuvem pela internet
  setDebugMessageLevel(2);       // Pede para a placa contar detalhes da conexão
  ArduinoCloud.printDebugInfo(); // Mostra esses detalhes na tela do computador
}

// --- 5. O CICLO INFINITO (Fica repetindo sem parar) ---
void loop() {
  ArduinoCloud.update();         // Olha se alguém apertou o botão lá no celular

  lido = digitalRead(Tomada1);   // Dá uma primeira olhada no interruptor da parede
  delay(50);                     // Espera um piscar de olhos (50 milissegundos)
  estadoAnt = digitalRead(Tomada1); // Olha de novo para ter certeza que não foi alarme falso

  // Se o interruptor mudou de posição (alguém apertou!)
  if (lido != estadoAnt) {       
    // Descobre qual é o passo atual olhando como as lâmpadas estão agora
    cont = ((bool)led ? 1 : 0) + ((bool)led2 ? 2 : 0); 
    cont++;                      // Pula para o próximo passo do ciclo
    lido = digitalRead(Tomada1); // Atualiza a leitura do interruptor

    // Escolhe o que fazer dependendo do número do passo (cont)
    switch (cont) {              
      case 1:                    // Passo 1: Liga só a Lâmpada 1
        led = 1;                 // Avisa o celular que Lâmpada 1 ligou
        led2 = 0;                // Avisa o celular que Lâmpada 2 desligou
        mcp.writeGPIOA(0b00000001); // Manda energia só para o primeiro relé
        break;                   // Termina esse passo
      case 2:                    // Passo 2: Liga só a Lâmpada 2
        led = 0;                 // Avisa o celular que Lâmpada 1 desligou
        led2 = 1;                // Avisa o celular que Lâmpada 2 ligou
        mcp.writeGPIOA(0b00000010); // Manda energia só para o segundo relé
        break;                   // Termina esse passo
      case 3:                    // Passo 3: Liga as duas lâmpadas juntas
        led = 1;                 // Avisa o celular que Lâmpada 1 ligou
        led2 = 1;                // Avisa o celular que Lâmpada 2 ligou
        mcp.writeGPIOA(0b00000011); // Manda energia para os dois relés juntos
        break;                   // Termina esse passo
      default:                   // Passo 0 (ou 4): Desliga tudo
        led = 0;                 // Avisa o celular que Lâmpada 1 desligou
        led2 = 0;                // Avisa o celular que Lâmpada 2 desligou
        mcp.writeGPIOA(0b00000000); // Corta a energia dos dois relés
        break;                   // Termina esse passo
    }

    if (cont > 3) cont = 0;      // Se passou do passo 3, volta para o zero
    Serial.println(cont);        // Escreve o número do passo no computador
  }
}

// --- 6. FUNÇÕES DO CELULAR (Rodam quando você clica no aplicativo) ---
void onLedChange() {
  // Atualiza os relés combinando como estão led e led2
  if (led == 0 && led2 == 0) mcp.writeGPIOA(0b00000000); // Os dois desligados
  if (led == 1 && led2 == 0) mcp.writeGPIOA(0b00000001); // Só o relé 1 ligado
  if (led == 0 && led2 == 1) mcp.writeGPIOA(0b00000010); // Só o relé 2 ligado
  if (led == 1 && led2 == 1) mcp.writeGPIOA(0b00000011); // Os dois ligados
}

void onLed2Change() {
  // Faz a mesma verificação caso você tenha clicado no botão 2 do celular
  if (led == 0 && led2 == 0) mcp.writeGPIOA(0b00000000); // Os dois desligados
  if (led == 1 && led2 == 0) mcp.writeGPIOA(0b00000001); // Só o relé 1 ligado
  if (led == 0 && led2 == 1) mcp.writeGPIOA(0b00000010); // Só o relé 2 ligado
  if (led == 1 && led2 == 1) mcp.writeGPIOA(0b00000011); // Os dois ligados
}
