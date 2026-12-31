# Aula 6 — Interruptor inteligente com display OLED

[Assistir à aula anterior](https://youtu.be/GEtvLjYQS2M) · [Abrir o código da aula 6](codigo/InterruptorInteligenteOLED/InterruptorInteligenteOLED.ino) · [Voltar ao curso](../../README.md)

Como saber qual lâmpada recebeu o comando sem abrir o celular? Nesta aula, a ZAR mostra no display OLED os estados de duas lâmpadas e indica quando está conectada ao Arduino Cloud.

## O que aparece na tela

O exemplo continua a [parte 2 da aula 5](../aula-05-interruptor-inteligente/README.md). Comece com as duas lâmpadas desligadas no dashboard. A cada mudança de posição detectada na entrada fotoacoplada D18, compare a tela com a tabela.

| Acionamento | LED 1 (relé 0) | LED 2 (relé 1) |
| --- | --- | --- |
| Inicial | OFF | OFF |
| Primeiro | ON | OFF |
| Segundo | OFF | ON |
| Terceiro | ON | ON |
| Quarto | OFF | OFF |

O OLED mostra os comandos guardados em `led` e `led2`. Para saber se a lâmpada realmente acendeu, é preciso observar a carga ou medir a corrente. O ícone de Wi-Fi no canto superior direito aparece quando `ArduinoCloud.connected()` retorna verdadeiro. Se ele sumir, a placa pode ainda estar conectada ao roteador.

## Preparação

1. Use a mesma Thing da parte 2, com `led` e `led2` de leitura e escrita, vinculadas a dois controles do dashboard. Os callbacks são `onLedChange` e `onLed2Change`.
2. Mantenha os arquivos `thingProperties.h` e `arduino_secrets.h` da sua conta. Preencha as credenciais em Secrets.
3. Confira as bibliotecas Adafruit MCP23017 Arduino Library, Adafruit GFX Library e Adafruit SSD1306, com suas dependências.
4. Copie o [sketch](codigo/InterruptorInteligenteOLED/InterruptorInteligenteOLED.ino) para o arquivo principal da Thing, compile e envie à ZAR.

O OLED SSD1306 de 128 × 64 pixels e o expansor MCP23017 compartilham o barramento I²C. O sketch usa SDA no GPIO37 e SCL no GPIO38. O endereço `0x3C` seleciona a tela e `0x20` seleciona o expansor dos relés.

## Como a tela é desenhada

Em cada passagem pelo loop, `atualizarTela()` limpa o desenho na memória com `clearDisplay()`. Se a nuvem estiver conectada, `drawBitmap()` desenha o ícone de 12 × 12 pixels. Em seguida, `setCursor()` posiciona as duas linhas e `print()` escreve ON ou OFF. A chamada final `display.display()` envia o desenho completo ao OLED.

**Experimente:** pelo dashboard, deixe apenas a segunda lâmpada ligada. Confira se a tela mostra LED 1 em OFF e LED 2 em ON. Na próxima mudança detectada pelo interruptor, as duas devem aparecer em ON. O ciclo continua a partir dos comandos atuais.
