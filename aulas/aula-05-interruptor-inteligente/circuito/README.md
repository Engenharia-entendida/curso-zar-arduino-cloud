# Circuito da aula 5

[Voltar à aula 5](../README.md) · [Abrir imagem original](CircuitoAula5.png)

![Interruptor e duas lâmpadas com a ZAR](CircuitoAula5.png)

Imagem original fornecida pelo instrutor, preservada sem alterações.

A aula utiliza um interruptor comum na entrada fotoacoplada associada ao **GPIO18 (D18)** e duas lâmpadas comandadas pelos **relés 0 e 1**. A sequência é: primeira lâmpada → segunda lâmpada → ambas → tudo desligado, em conjunto com o Arduino Cloud.

## Como interpretar esta imagem

Esta é uma ilustração de apoio ao vídeo, não um esquema elétrico completo. A alimentação da placa e as proteções da instalação não estão representadas. A imagem também mostra apenas um borne da entrada PC817 conectado; o fechamento do circuito no segundo borne não está explícito. Consulte o esquema da revisão e a montagem apresentada pelo instrutor antes de reproduzir as ligações.

Os dois terminais de entrada do PC817 estão disponíveis no conector, sem ligação interna ao GND da placa conforme informado pelo projetista. Não se deve presumir um retorno interno. A faixa de 9–24 V indicada para DC_IN corresponde à alimentação da placa e não especifica a tensão admissível nessa entrada.

Se forem usadas lâmpadas de rede, as ligações devem ser executadas com o circuito desenergizado por pessoa qualificada, com proteção e invólucro adequados. Para a prática inicial, prefira cargas de baixa tensão compatíveis. As cores da ilustração não substituem a identificação elétrica dos condutores.

