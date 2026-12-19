# Aula 02 — Arduino Cloud e primeiro LED pelo dashboard

▶️ [Assistir à aula 02](https://www.youtube.com/watch?v=888dKlWo-rY)

## Objetivo

Cadastrar a ZAR no Arduino Cloud, colocar o Device online e ligar/desligar o LED físico do GPIO48 pela internet.

## Materiais

ZAR V1, cabo USB de dados, computador, Arduino Cloud Agent, conta Arduino e Wi-Fi de 2,4 GHz. Não há carga externa nesta montagem.

## Sequência mostrada

1. Criar a conta e conhecer os planos; preços e limites mostrados no vídeo podem mudar.
2. Criar uma Thing e uma variável booleana para o LED, com leitura/escrita e atualização em mudança.
3. Gerar o sketch e identificar setup, loop, ArduinoCloud.update() e o callback da variável.
4. Criar um Device compatível com ESP32-S3, guardar o Device ID e a Secret Key e associá-lo à Thing.
5. Instalar/verificar o Agent para comunicação USB com o navegador.
6. Configurar rede Wi-Fi e Secret Key nos campos privados.
7. Definir GPIO48 como saída. No callback, aplicar o valor da variável Cloud ao LED físico, ativo em HIGH.
8. Criar um dashboard com widget Switch e vinculá-lo à variável do LED.
9. Compilar e enviar pelo cabo; conferir conexão no monitor serial e Device ONLINE.
10. Acionar o Switch e observar o LED da placa ligar e desligar.

## Detalhes que evitam confusão

O vídeo inicialmente menciona outro pino, mas confirma **GPIO48 em 15:04**. Use nomes distintos para a constante do pino e a variável Cloud, respeitando maiúsculas/minúsculas do sketch gerado.

Device representa a placa cadastrada; Thing organiza a configuração e as variáveis do projeto; dashboard é a interface vinculada às variáveis. Um dashboard não precisa corresponder exclusivamente a uma Thing.

O Agent permite o upload USB pelo navegador. O firmware usa Wi-Fi para conversar com a nuvem. Compilar, enviar e ficar ONLINE são etapas diferentes.

A gravação mostra USB CDC habilitado e modo USB OTG. Confira as opções disponíveis no core e na revisão da placa; não as aplique indistintamente a outros ESP32. Arduino IDE com sincronização/download do sketch é apresentado como alternativa ao upload pelo navegador.

## Navegação no vídeo

- [2:52 — Device, Thing, variáveis e dashboard](https://www.youtube.com/watch?v=888dKlWo-rY&t=172s)
- [5:37 — Criação do projeto](https://www.youtube.com/watch?v=888dKlWo-rY&t=337s)
- [10:39 — Função do Agent](https://www.youtube.com/watch?v=888dKlWo-rY&t=639s)
- [15:04 — LED no GPIO48](https://www.youtube.com/watch?v=888dKlWo-rY&t=904s)
- [16:43 — Dashboard](https://www.youtube.com/watch?v=888dKlWo-rY&t=1003s)
- [20:38 — Conexão e teste](https://www.youtube.com/watch?v=888dKlWo-rY&t=1238s)

## Resultado esperado

O LED acompanha o Switch e o dispositivo fica online. Esta aula já inclui dashboard; uptime_s e cloud_ok do planejamento anterior não são requisitos do vídeo.


## Arquivos desta aula

Esta é uma aula introdutória, baseada no código padrão gerado pelo Arduino Cloud e nas adaptações demonstradas no vídeo. **Não há código ou circuito separado para baixar nesta aula, nem material pendente de envio.** Acompanhe o vídeo e faça as configurações na sua própria conta.

Os códigos e circuitos do curso serão disponibilizados **a partir da aula 5**.

[Voltar ao curso](../../README.md) · [Próxima etapa: aula 5](../aula-05-interruptor-inteligente/README.md)
