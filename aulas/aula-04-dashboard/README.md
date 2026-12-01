# Aula 04 — A luz no celular

[Voltar ao curso](../../README.md)

**Status** — roteiro documentado. Código, diagrama final e materiais aguardam envio do instrutor.

Vídeo da aula — link a adicionar.

## Objetivo

Controlar a mesma iluminação pelo dashboard do Arduino Cloud.

## Materiais

Montagem testada da aula 3, conta Arduino Cloud, navegador e celular.

## Passo a passo

1. Associe o firmware à Thing da placa e mantenha a rotina ArduinoCloud.update() no loop.
2. Crie luzSalaCmd e luzSalaState conforme a tabela abaixo.
3. No callback de comando, aplique o estado ao canal validado e atualize o estado reportado.
4. Crie um dashboard, adicione Switch ligado a luzSalaCmd e indicador ligado a luzSalaState.
5. Abra o dashboard no celular ou no Arduino IoT Remote e teste os dois estados.
6. Teste reinício, perda de Wi-Fi e reconexão. Documente se o projeto reaplica ou descarta o comando salvo.
7. Como extensão opcional, implemente Tudo Desligado e confira os limites do plano.

## Arduino Cloud

luzSalaCmd — booleano, leitura e escrita, em mudança. luzSalaState — booleano, somente leitura, em mudança. tudoDesligado — booleano opcional de leitura e escrita usado como evento, com retorno a false após processamento.

## Como verificar

Comando pelo celular altera a iluminação e o dashboard apresenta o estado reportado pelo firmware.

## Desafio

Renomear os widgets para um cômodo e repetir o teste de reconexão.

## Arquivos a publicar

Sketch integrado; capturas/configuração do dashboard; roteiro de testes.

- [Código](codigo/README.md)
- [Diagramas](diagramas/README.md)
- [Materiais de apoio](materiais/README.md)

## Registro do teste

Preencher quando o material for publicado.

| Campo | Registro |
| --- | --- |
| Revisão da ZAR | A preencher |
| Sketch e versão | A preencher |
| Bibliotecas e core ESP32 | A preencher |
| Perfil e opções de compilação | A preencher |
| Data e resultado do teste | A preencher |

[Preparação](../../docs/comece-aqui.md) · [Solução de problemas](../../docs/solucao-de-problemas.md)

## Significado do estado exibido

luzSalaState representa o estado que o firmware aplicou ao acionamento. A confirmação de corrente real na carga depende de medição adicional. Essa distinção deve ser explicada no vídeo.

[Arquivos do dashboard](dashboard/README.md)
