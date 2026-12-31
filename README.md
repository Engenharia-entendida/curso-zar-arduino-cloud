# Automação residencial com ZAR V1 e Arduino Cloud

Curso gratuito do canal **Engenharia Entendida — Eng. DhanuzioAA**, com a **Zion Automation**. Aqui você encontra os guias das aulas 1 a 6, os exemplos de código e o circuito do interruptor inteligente.

▶️ [Assistir à playlist completa](https://www.youtube.com/playlist?list=PLEWwp4-SKdTs)

## Aulas do curso

Siga a numeração dos vídeos: a playlist pode aparecer em ordem decrescente.

| Aula | Tema real do vídeo | Material | Vídeo |
| --- | --- | --- | --- |
| 01 | Introdução à IoT e apresentação da ZAR V1 | [Guia](aulas/aula-01-conhecendo-a-zar/README.md) | [Assistir](https://www.youtube.com/watch?v=EdMmEmTRRE4) |
| 02 | Arduino Cloud, conexão e LED GPIO48 pelo dashboard | [Guia](aulas/aula-02-arduino-cloud/README.md) | [Assistir](https://www.youtube.com/watch?v=888dKlWo-rY) |
| 03 | Lâmpada pelo relé 0 com MCP23017 e dashboard | [Guia](aulas/aula-03-primeira-luz/README.md) | [Assistir](https://www.youtube.com/watch?v=JegsfpEbqhA) |
| 04 | Arduino IoT Remote e integração com Alexa | [Guia](aulas/aula-04-dashboard/README.md) | [Assistir](https://www.youtube.com/watch?v=hU-_Ni0BwfI) |
| 05 | Interruptor inteligente | [Guia e circuito](aulas/aula-05-interruptor-inteligente/README.md) | [Assistir](https://youtu.be/GEtvLjYQS2M) |
| 06 | Interruptor inteligente com display OLED | [Guia e código](aulas/aula-06-display-oled/README.md) | Link a adicionar |

**Status:** aulas 1 a 4 publicadas, introdutórias e baseadas no código padrão do Arduino Cloud. Elas não possuem códigos ou circuitos separados para download. As aulas 5 e 6 incluem os sketches do curso.

## Comece por aqui

1. Leia a [preparação da bancada](docs/comece-aqui.md).
2. Assista às aulas na ordem 1 → 2 → 3 → 4 → 5 → 6.
3. Consulte o guia da aula e suas notas técnicas.
4. Para os próximos projetos, consulte a [aula 5](aulas/aula-05-interruptor-inteligente/README.md), sobre o interruptor inteligente, com a imagem do circuito disponível.

A aula 3 demonstra uma lâmpada em **220 Vca**, com a placa alimentada em **12 Vcc**. São circuitos distintos. Para iniciantes, o guia oferece uma prática equivalente em baixa tensão; intervenções na rede elétrica exigem profissional qualificado.

## Organização

As aulas 1 a 4 contêm somente os guias e os links dos vídeos. Não há arquivos de código ou circuito pendentes nessas aulas.

A [aula 5](aulas/aula-05-interruptor-inteligente/README.md) está preparada com as pastas [codigo/](aulas/aula-05-interruptor-inteligente/codigo/README.md) e [circuito/](aulas/aula-05-interruptor-inteligente/circuito/README.md). A descrição da aula e a imagem do circuito estão disponíveis. O [vídeo da aula 5](https://youtu.be/GEtvLjYQS2M) também está disponível. Os caminhos das primeiras aulas foram preservados para manter os links compartilhados.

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
