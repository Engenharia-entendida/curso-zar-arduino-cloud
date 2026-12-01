# Referência de hardware da ZAR V1

Informações baseadas nas correções do projeto e no material local do curso. A revisão física usada na gravação deve ser conferida antes da publicação dos diagramas finais.

| Recurso | Identificação |
| --- | --- |
| Microcontrolador | ESP32-S3 N16R2, flash 16 MB e PSRAM 2 MB |
| Alimentação da placa | DC_IN de 9 a 24 Vcc |
| Relés | 16 × SRD-05VDC-SL-C |
| Controle dos relés | MCP23017 por I²C |
| I²C indicado no projeto | SDA GPIO37, SCL GPIO38 |
| Entradas PC817 | GPIO4, 5, 6, 7, 15, 16, 17 e 18 |
| Saídas MOSFET | 4 × AOD4184A |
| Medição de corrente | 4 × ACS712ELCTR-05B-T nos relés superiores |
| LEDs de usuário | GPIO47 e GPIO48, ativos em HIGH |
| Interface local | OLED SSD1306 128×64, buzzer e botões |

## Relés e domínios de alimentação

As bobinas possuem alimentação isolada. Preserve a separação dos domínios conforme o esquemático. A orientação COM/NO/NC muda entre grupos de bornes na placa. Leia a serigrafia de cada canal.

O mapa canal físico → GPA/GPB, endereço I²C e nível de acionamento precisam acompanhar o firmware validado. O roteiro anterior cita 0x20 para o MCP23017, mas o endereço deve ser confirmado na montagem.

## Entradas

Os dois terminais do LED de cada PC817 estão disponíveis no conector, sem conexão ao GND lógico. Uma fonte de campo independente permite preservar a isolação. O material da revisão informa resistor de entrada de 100 Ω e pull-up de saída de 10 kΩ, com leitura ativa em LOW.

A alimentação 9–24 Vcc de DC_IN não define a tensão admissível das entradas PC817. A corrente do LED exige dimensionamento do resistor para a tensão de campo escolhida.

## Dados a completar

Dimensões, corrente mínima da fonte, limites de corrente por saída e simultaneidade, mapa definitivo dos relés e condições ambientais serão atualizados na próxima revisão documental. Esses limites precisam considerar PCB, conectores, dissipação e ensaios, além dos componentes.
