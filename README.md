# Automação residencial com ZAR V1 e Arduino Cloud

Curso gratuito do canal **Engenharia Entendida — Eng. DhanuzioAA**, com a **Zion Automation**. Este repositório acompanha as quatro aulas publicadas, da introdução à IoT ao controle da iluminação por voz.

▶️ [Assistir à playlist completa](https://www.youtube.com/playlist?list=PLEWwp4-SKdTs)

## Aulas publicadas

Siga a numeração dos vídeos: a playlist pode aparecer em ordem decrescente.

| Aula | Tema real do vídeo | Material | Vídeo |
| --- | --- | --- | --- |
| 01 | Introdução à IoT e apresentação da ZAR V1 | [Guia](aulas/aula-01-conhecendo-a-zar/README.md) | [Assistir](https://www.youtube.com/watch?v=EdMmEmTRRE4) |
| 02 | Arduino Cloud, conexão e LED GPIO48 pelo dashboard | [Guia](aulas/aula-02-arduino-cloud/README.md) | [Assistir](https://www.youtube.com/watch?v=888dKlWo-rY) |
| 03 | Lâmpada pelo relé 0 com MCP23017 e dashboard | [Guia](aulas/aula-03-primeira-luz/README.md) | [Assistir](https://www.youtube.com/watch?v=JegsfpEbqhA) |
| 04 | Arduino IoT Remote e integração com Alexa | [Guia](aulas/aula-04-dashboard/README.md) | [Assistir](https://www.youtube.com/watch?v=hU-_Ni0BwfI) |

**Status:** vídeos publicados e guias alinhados às transcrições das aulas. Sketches, diagramas finais e PDFs aguardam envio do instrutor. A revisão documental não substitui testes do firmware ou da montagem.

## Comece por aqui

1. Leia a [preparação da bancada](docs/comece-aqui.md).
2. Assista às aulas na ordem 1 → 2 → 3 → 4.
3. Consulte o guia da aula e suas notas técnicas.
4. Use as pastas de arquivos quando os materiais forem disponibilizados.

A aula 3 demonstra uma lâmpada em **220 Vca**, com a placa alimentada em **12 Vcc**. São circuitos distintos. Para iniciantes, o guia oferece uma prática equivalente em baixa tensão; intervenções na rede elétrica exigem profissional qualificado.

## Organização

Cada aula contém codigo/, diagramas/ e materiais/. A aula 4 também contém dashboard/, com orientações para o aplicativo e a Alexa. Os caminhos existentes foram preservados para manter os links já compartilhados; o título e o conteúdo de cada guia seguem o vídeo publicado.

- [Referência da ZAR](docs/hardware-zar.md)
- [Solução de problemas](docs/solucao-de-problemas.md)
- [Como publicar os próximos arquivos](docs/publicar-arquivos.md)

## A placa

ZAR V1 com ESP32-S3 N16R2, alimentação DC_IN de 9 a 24 Vcc, 16 relés SRD-05VDC-SL-C, MCP23017, oito entradas PC817, quatro MOSFETs AOD4184A e quatro ACS712ELCTR-05B-T. LEDs GPIO47 e GPIO48 ativos em nível alto. Consulte a documentação da revisão para limites elétricos e mapa de conexões.

## Links

- [Canal Engenharia Entendida](https://www.youtube.com/@Engenhariaentendida)
- [Placa ZAR V1](https://loja.zionautomation.com.br/produto/placa-de-automacao-residencial-zar-v1/)
- [Site Zion Automation](https://zionautomation.com.br/)
- [Arduino Cloud](https://app.arduino.cc/)
- [Documentação Arduino Cloud](https://docs.arduino.cc/arduino-cloud/)

## Dúvidas e uso do material

Abra uma Issue informando aula, revisão da placa, versão do código e erro observado. Não publique senhas, Secret Keys, tokens ou capturas com credenciais.

Curso de acesso gratuito. Uma licença de reutilização ainda será definida pelo responsável. Consulte a Zion Automation para redistribuição ou uso comercial do conteúdo.
