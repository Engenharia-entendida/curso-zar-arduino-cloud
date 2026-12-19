# Aula 03 — Lâmpada pelo relé e MCP23017

▶️ [Assistir à aula 03](https://www.youtube.com/watch?v=JegsfpEbqhA)

## Objetivo

Reaproveitar a Thing, a variável e o dashboard da aula 2 para acionar o relé 0 da ZAR, usando o expansor MCP23017 por I²C.

## O que muda em relação à aula 2

A saída deixa de ser o GPIO48 do ESP32 e passa a ser o **pino lógico 0 do MCP23017**. Não é o GPIO0 do ESP32. O dashboard já existe e continua enviando o comando.

| Item mostrado | Configuração |
| --- | --- |
| Biblioteca | Adafruit MCP23X17 e Wire |
| SDA / SCL | GPIO37 / GPIO38 |
| Endereço I²C na placa do vídeo | 0x20 |
| Canal utilizado | Relé indicado como 0 na serigrafia |
| Alimentação da placa na demonstração | 12 Vcc |
| Carga demonstrada | Painel/lâmpada LED em 220 Vca |

## Sequência do firmware

1. Partir do sketch funcional da aula 2.
2. Incluir Wire e a biblioteca Adafruit MCP23X17; criar o objeto do expansor.
3. Iniciar o I²C com SDA37 e SCL38 e inicializar o MCP no endereço 0x20.
4. Configurar o pino 0 do expansor como saída e estabelecer o estado inicial desligado.
5. No callback da variável Cloud, escrever o comando no expansor, em vez de usar digitalWrite no GPIO do ESP32.
6. Compilar, gravar e testar primeiro o relé sem carga de rede. Conferir o nível ativo da revisão antes de conectar uma carga.
7. Usar o mesmo Switch do dashboard para comandar a iluminação.

No vídeo, o instrutor corrige a seleção para MCP23X17 e discute o nível inicial HIGH/LOW. O firmware final e o nível ativo devem ser confirmados na placa, sem assumir a sugestão provisória mostrada durante a edição.

## Circuito explicado e prática para iniciantes

O vídeo explica COM, NO e NC e demonstra a comutação da iluminação na rede elétrica. A fonte de 12 V alimenta a placa; os contatos do relé comutam um circuito separado.

Para estudar o mesmo princípio, use uma lâmpada pronta para 12 Vcc e uma fonte limitada/protegida: positivo da fonte → fusível dimensionado → COM; NO → positivo da lâmpada; negativo da lâmpada → negativo da fonte. Monte com tudo desenergizado e confirme polaridade e bornes. Essa é uma **alternativa didática em baixa tensão**, não a tensão da carga mostrada no vídeo.

## Nota técnica de segurança sobre o vídeo

A demonstração envolve 220 Vca. Montagem e intervenções na rede devem ser realizadas por profissional qualificado, com desenergização, prevenção de religamento e verificação da ausência de tensão usando instrumento adequado.

**Não use chão ou parede como referência de medição para identificar fase**, apesar da sugestão falada por volta de 14:04. Também não conclua a função de um condutor somente pela posição na tomada ou pela cor. A identificação depende de verificação correta da instalação. Em sistemas 220 V, a alimentação pode ser fase-fase; o desenho fase-neutro não se aplica a todas as redes.

Relé desligado não equivale a circuito seguro para tocar. Para verificar ausência de tensão, confira o funcionamento do instrumento em fonte conhecida antes e depois da medição. [Referência técnica Fluke](https://www.fluke.com/en-gb/learn/blog/electrical/part-1-electrical-testing-safety-preparing-for-absence-of-voltage-testing).

## Navegação no vídeo

- [2:30 — Bibliotecas](https://www.youtube.com/watch?v=JegsfpEbqhA&t=150s)
- [4:06 — I²C e endereço](https://www.youtube.com/watch?v=JegsfpEbqhA&t=246s)
- [5:30 — GPIO do expansor e callback](https://www.youtube.com/watch?v=JegsfpEbqhA&t=330s)
- [10:37 — Relé 0 e explicação dos contatos](https://www.youtube.com/watch?v=JegsfpEbqhA&t=637s)
- [18:30 — Teste pelo dashboard](https://www.youtube.com/watch?v=JegsfpEbqhA&t=1110s)

## Resultado esperado

O comando no dashboard aciona o relé correto. Um widget ligado ou um clique mecânico não comprovam, isoladamente, a alimentação da carga. A aula não implementa ainda medição ACS712 ou controle de brilho por MOSFET.


## Arquivos desta aula

Esta é uma aula introdutória, baseada no código padrão gerado pelo Arduino Cloud e nas adaptações demonstradas no vídeo. **Não há código ou circuito separado para baixar nesta aula, nem material pendente de envio.** Acompanhe o vídeo e faça as configurações na sua própria conta.

Os códigos e circuitos do curso serão disponibilizados **a partir da aula 5**.

[Voltar ao curso](../../README.md) · [Próxima etapa: aula 5](../aula-05-interruptor-inteligente/README.md)
