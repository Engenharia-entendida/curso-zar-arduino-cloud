# Aula 5-Interruptor inteligente

[Voltar ao curso](../../README.md)

Nesta aula, aprendemos a usar um interruptor comum como comando inteligente por acionamentos, utilizando a **entrada fotoacoplada PC817 da ZAR associada ao GPIO18 (D18) do ESP32-S3**. O controle físico trabalha junto com o Arduino Cloud.

Primeiro, mostramos como ligar e desligar uma lâmpada pelo interruptor, compartilhando o estado com o dashboard. Depois, usamos **um único interruptor para controlar duas lâmpadas**, alternando entre quatro combinações.

## O que você aprende

- Identificar a entrada fotoacoplada D18 usada na aula.
- Transformar a mudança de posição de um interruptor comum em um comando.
- Controlar uma lâmpada localmente e pelo Arduino Cloud.
- Acionar duas lâmpadas com apenas um interruptor.
- Acompanhar os estados no dashboard e continuar o ciclo a partir dos comandos atuais.

## Sequência das duas lâmpadas

Partindo de ambas desligadas, cada novo acionamento avança uma etapa:

| Acionamento | Lâmpada 1 / relé 0 | Lâmpada 2 / relé 1 |
| --- | --- | --- |
| Estado inicial | Desligada | Desligada |
| Primeiro | Ligada | Desligada |
| Segundo | Desligada | Ligada |
| Terceiro | Ligada | Ligada |
| Quarto | Desligada | Desligada |

Depois, a sequência se repete. São acionamentos sucessivos; não é necessário um duplo clique rápido. Nesta aula, “toque” significa acionar o interruptor mecânico comum, não um sensor capacitivo. O interruptor mantém a posição; mudar de posição produz o próximo comando.

## Sincronização com a nuvem

As variáveis `led` e `led2` representam os comandos das duas lâmpadas. Quando o interruptor altera o estado, os valores são enviados ao Arduino Cloud enquanto houver conexão. Quando o dashboard muda uma variável, o respectivo comando é aplicado aos relés.

Assim, interruptor e dashboard participam do mesmo controle. A posição física da tecla não precisa corresponder a ligado ou desligado. No exemplo de duas lâmpadas, o próximo passo considera os valores atuais de `led` e `led2`, inclusive alterações feitas pela nuvem. Esses valores representam o estado comandado, não uma medição de corrente nem confirmação física da lâmpada.

## Circuito da aula

![Circuito ilustrativo da aula 5: interruptor e duas lâmpadas com a ZAR](circuito/CircuitoAula5.png)

[Ver a imagem e as observações do circuito](circuito/README.md).

A imagem foi fornecida pelo instrutor e está preservada sem alterações. É uma referência visual para acompanhar a aula; não substitui o esquema elétrico completo da revisão da placa. Consulte as observações sobre as conexões na pasta do circuito.

## Materiais

- Placa ZAR e alimentação adequada à sua revisão.
- Interruptor simples de posição mantida.
- Duas lâmpadas e respectivas conexões aos relés 0 e 1.
- Arduino Cloud configurado conforme as aulas anteriores.
- [Parte 1 — Uma lâmpada](codigo/Parte1/Parte1.ino) · [Parte 2 — Duas lâmpadas](codigo/Parte2/Parte2.ino) · [Configuração](codigo/README.md).
- [Assistir à aula 5 no YouTube](https://youtu.be/GEtvLjYQS2M).

As aulas 1 a 4 permanecem introdutórias, sem arquivos de código ou circuito separados para download.

