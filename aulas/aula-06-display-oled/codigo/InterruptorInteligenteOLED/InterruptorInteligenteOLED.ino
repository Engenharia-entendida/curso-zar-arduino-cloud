// --- 1. BIBLIOTECAS (As caixas de ferramentas do projeto) ---
#include "arduino_secrets.h"     // Guarda a senha do Wi-Fi e as chaves da nuvem
#include <Adafruit_MCP23X17.h>   // Ensina a placa a controlar o chip que liga os relés
#include <Wire.h>                // Ensina a placa a conversar usando dois fios (I2C)
#include "thingProperties.h"     // Traz as variáveis da nuvem (led e led2)
#include <Adafruit_GFX.h>       // Ferramenta para desenhar letras e figuras na tela
#include <Adafruit_SSD1306.h>   // O tradutor que entende a nossa telinha OLED

// --- 2. CONFIGURAÇÕES DOS CHIPS E DA TELINHA ---
Adafruit_MCP23X17 mcp;           // Cria um "controle remoto" chamado mcp para os relés

// Cria a telinha de 128x64 pontinhos usando os mesmos dois fios (Wire)
Adafruit_SSD1306 display(128, 64, &Wire, -1); 

// Desenho do ícone de Wi-Fi (onde tem '1' acende um pontinho, onde tem '0' fica apagado)
const unsigned char iconeWifi[] PROGMEM = {
0x00, 0x00, 0x0f, 0x00, 0x39, 0xc0, 0x40, 0x30, 0x9f, 0x90, 0x20, 0x40, 0x0f, 0x00, 0x19, 0x80, 
	0x06, 0x00, 0x06, 0x00, 0x06, 0x00, 0x00, 0x00
};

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

  // Liga a telinha OLED no endereço 0x3C
  display.begin(SSD1306_SWITCHCAPVCC, 0x3C);
  display.clearDisplay();              // Limpa qualquer rabisco antigo da tela
  display.setTextColor(SSD1306_WHITE); // Escolhe a cor branca para desenhar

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

  atualizarTela();               // Chama a função que desenha tudo na telinha OLED
}

// --- 6. FUNÇÃO QUE DESENHA NA TELINHA OLED ---
void atualizarTela() {
  display.clearDisplay();        // Apaga o desenho anterior da tela
  // Verifica se a placa está conectada na nuvem (e no Wi-Fi)
  if (ArduinoCloud.connected()) {
    // Desenha o ícone do Wi-Fi lá no cantinho superior direito (X=115, Y=2)
    display.drawBitmap(115, 2, iconeWifi, 12, 12, SSD1306_WHITE);
  }
  display.setTextSize(2);        // Escolhe um tamanho de letra bem grande (tamanho 2)
  // Escreve o estado do LED 1
  display.setCursor(0, 18);      // Coloca o lápis na esquerda, um pouco para baixo
  display.print("LED 1: ");      // Escreve "LED 1: "
  if (led == 1) {                // Se a variável led estiver ligada (1)...
    display.print("ON");         // Escreve "ON"
  } else {                       // Senão...
    display.print("OFF");        // Escreve "OFF"
  }

  // Escreve o estado do LED 2
  display.setCursor(0, 42);      // Coloca o lápis mais para baixo na tela
  display.print("LED 2: ");      // Escreve "LED 2: "
  if (led2 == 1) {               // Se a variável led2 estiver ligada (1)...
    display.print("ON");         // Escreve "ON"
  } else {                       // Senão...
    display.print("OFF");        // Escreve "OFF"
  }

  display.display();             // Manda tudo aparecer na telinha de verdade!
}

// --- 7. FUNÇÕES DO CELULAR (Rodam quando você clica no aplicativo) ---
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
