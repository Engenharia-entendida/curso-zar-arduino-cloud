# Automação residencial com ZAR V1 e Arduino Cloud

Curso gratuito da **Zion Automation**, pensado para quem está começando em eletrônica e automação residencial. A cada aula, você conhece um recurso da placa e avança até controlar uma iluminação LED pelo celular.

## Comece por aqui

1. Leia a [preparação da bancada](docs/comece-aqui.md).
2. Siga as aulas em ordem.
3. Consulte o README da aula antes de montar ou gravar.
4. Baixe os códigos e diagramas quando estiverem disponíveis nas pastas correspondentes.

**Situação desta edição** — documentação inicial das aulas 1 a 4. Os sketches, diagramas finais, PDFs e links dos vídeos serão adicionados pelo instrutor. Pastas preparadas não indicam que esses arquivos já foram publicados ou testados.

## Aulas

| Aula | Tema | Resultado |
| --- | --- | --- |
| [01](aulas/aula-01-conhecendo-a-zar/README.md) | Tour pela Casa Zion | Reconhecer a ZAR e preparar a bancada |
| [02](aulas/aula-02-arduino-cloud/README.md) | Primeiro alô do ESP32-S3 | Cadastrar Device e Thing, gravar e conectar |
| [03](aulas/aula-03-primeira-luz/README.md) | A primeira luz | Acionar iluminação LED de 12 V com um relé |
| [04](aulas/aula-04-dashboard/README.md) | A luz no celular | Controlar a iluminação pelo dashboard |

A numeração segue a versão revisada do curso para iniciantes. Esta edição termina na aula 4.

## A placa usada no curso

ZAR V1 com ESP32-S3 N16R2, 16 MB de flash, 2 MB de PSRAM, alimentação DC_IN de 9 a 24 Vcc, 16 relés SRD-05VDC-SL-C, expansor MCP23017, oito entradas com PC817, quatro saídas MOSFET AOD4184A e quatro sensores ACS712ELCTR-05B-T nos relés superiores. Inclui OLED, buzzer, botões e LEDs nos GPIOs 47 e 48, ativos em nível alto.

Confira as observações de hardware em [Referência da ZAR](docs/hardware-zar.md). A disponibilidade de um componente não estabelece o limite elétrico do conjunto.

## Organização

Cada aula contém um README e três pastas.

- `codigo/` recebe sketches e arquivos auxiliares.
- `diagramas/` recebe esquemas e imagens de montagem.
- `materiais/` recebe PDFs, listas e outros recursos.

A aula 4 também contém `dashboard/`. A pasta `docs/` reúne preparação, hardware, solução de problemas e instruções de publicação.

## Links

- [Loja Zion Automation](https://loja.zionautomation.com.br/)
- [Arduino Cloud](https://app.arduino.cc/)
- [Documentação Arduino Cloud](https://docs.arduino.cc/arduino-cloud/)
- Playlist do curso — link a adicionar pelo instrutor.

## Dúvidas e problemas

Abra uma Issue com a aula, revisão da placa, versão do código, comportamento esperado, erro observado e log sem credenciais. Nunca publique senha de Wi-Fi, Secret Key ou tokens.

## Uso do material

Curso de acesso gratuito. Uma licença de reutilização ainda será definida pelo responsável. Consulte a Zion Automation para redistribuição ou uso comercial do conteúdo.
