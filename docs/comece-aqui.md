# Preparação para as quatro aulas publicadas

[Voltar ao curso](../README.md)

## Materiais por etapa

| Aula | Preparação |
| --- | --- |
| 1 | Assistir à introdução e consultar a placa/documentação; sem montagem obrigatória |
| 2 | ZAR V1, cabo USB de dados, computador, Agent, conta Arduino e Wi-Fi 2,4 GHz |
| 3 | Reutilizar a configuração Cloud; adicionar a montagem de iluminação e alimentação da placa |
| 4 | Montagem testada da aula 3, Arduino IoT Remote e aplicativo Alexa compatível |

Na aula 3, o instrutor demonstra uma lâmpada de **220 Vca** e alimenta a placa com **12 Vcc**. Esses valores pertencem a circuitos distintos. Para aprender o acionamento do relé sem rede elétrica, use a alternativa com iluminação pronta para 12 Vcc descrita no guia da aula 3.

A entrada DC_IN da ZAR aceita 9–24 Vcc. A corrente mínima da fonte depende dos periféricos e relés simultaneamente ativos; o orçamento de consumo validado será atualizado na próxima revisão. Confirme polaridade e a forma permitida de combinar USB e alimentação externa na documentação da revisão.

## Antes de montar

Inspecione placa, cabos e bornes. Faça conexões e testes de continuidade com tudo desenergizado. Os contatos COM/NO/NC são chaves e não fornecem tensão por conta própria. Confirme a serigrafia do canal usado.

Para iniciantes, faça a prática em baixa tensão. Intervenções em 127/220 V exigem profissional qualificado, proteções adequadas, prevenção de religamento e verificação da ausência de tensão. Leia a nota técnica da [aula 3](../aulas/aula-03-primeira-luz/README.md) antes de acompanhar a demonstração elétrica.

## Conta, código e materiais

Use a conta Arduino que contém sua Thing para abrir o dashboard no celular e autorizar a skill Arduino na Alexa. A conta Amazon pode ter outro e-mail.

As aulas 1 a 4 são introdutórias e usam o código padrão do Arduino Cloud, com as adaptações mostradas nos vídeos. Não há código ou circuito separado para download nessas aulas. A partir da [aula 5](../aulas/aula-05-interruptor-inteligente/README.md), haverá arquivos específicos de código e circuito. Quando baixar um sketch, mantenha a pasta com o mesmo nome do arquivo .ino e confira as bibliotecas e opções de compilação registradas com ele.

Nunca publique senha de Wi-Fi, Secret Key, tokens ou exportações com credenciais. O .gitignore não protege uploads manuais nem arquivos compactados; revise o conteúdo antes de enviar.
