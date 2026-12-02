# Aula 01 — Introdução à IoT e apresentação da ZAR V1

▶️ [Assistir à aula 01](https://www.youtube.com/watch?v=EdMmEmTRRE4)

## Objetivo

Entender a proposta da automação residencial e reconhecer os recursos da placa que serão usados no curso.

## Conteúdo apresentado

1. O que é Internet das Coisas e exemplos: iluminação, irrigação e monitoramento de temperatura.
2. Por que utilizar ESP32 e como sua conectividade ajuda nos projetos.
3. Arduino Cloud como plataforma para programar, acompanhar variáveis e controlar dispositivos.
4. Projeto do curso: iluminação pelo dashboard e, posteriormente, pela Alexa.
5. Review da ZAR V1: ESP32-S3, USB-C, Boot/Reset, buzzer, botões, OLED, entradas optoacopladas, relés, sensores de corrente, expansão I²C e saídas MOSFET.
6. Alimentação DC_IN de 9–24 Vcc; o instrutor sugere 12 Vcc na apresentação.

## Navegação no vídeo

- [1:35 — Proposta do curso e conceitos](https://www.youtube.com/watch?v=EdMmEmTRRE4&t=95s)
- [2:11 — O que é IoT](https://www.youtube.com/watch?v=EdMmEmTRRE4&t=131s)
- [8:20 — Review da placa ZAR](https://www.youtube.com/watch?v=EdMmEmTRRE4&t=500s)

## Para acompanhar

Não é necessário montar uma carga ou escrever código nesta aula. Observe a placa ou sua documentação e identifique entrada de alimentação, contatos de relé e conectores de sinais.

O curso permite estudar com outros ESP32 e módulos, mas o firmware e as conexões precisam ser adaptados. A presença de optoacoplador, por si só, não garante compatibilidade de entrada com 3,3 V: confira o circuito e a especificação do módulo.

## Conferência de aprendizado

Explique o caminho celular → nuvem → ESP32 → saída e diferencie alimentação da placa de alimentação da carga. Não confunda os 9–24 V de DC_IN com a tensão permitida na entrada PC817.


## Materiais e validação

[Codigo](codigo/README.md) · [Diagramas](diagramas/README.md) · [Materiais de apoio](materiais/README.md)

Vídeo publicado. Arquivos finais aguardam envio do instrutor. Esta atualização documenta o conteúdo do vídeo; não representa um novo ensaio de bancada. Ao publicar o sketch, registrar revisão da placa, bibliotecas/core, opções de compilação e resultado do teste.

[Voltar ao curso](../../README.md) · [Preparação](../../docs/comece-aqui.md)
