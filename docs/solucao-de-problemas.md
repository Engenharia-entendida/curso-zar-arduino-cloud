# Solução de problemas

## Placa USB e conexão à nuvem

São verificações distintas. O envio pelo cabo depende da porta USB, do Agent e do vínculo com o Device. O estado ONLINE depende do firmware em execução, da rede e das credenciais.

1. Confirme cabo de dados e enumeração da porta no sistema.
2. Verifique se o Arduino Cloud Agent está ativo e lista a porta.
3. Feche programas que estejam usando a serial.
4. Confira o modelo ESP32-S3 no Device associado à Thing.
5. Depois do upload, examine o log serial para rede e autenticação.

## Caso observado durante a preparação do curso

O Agent listava a porta, mas o Builder deixava Upload indisponível. Um cadastro de Device apresentava serial vazio. O vínculo foi corrigido gravando o serial USB da placa no cadastro via API do Cloud, e o instrutor relatou que funcionou.

Esse ajuste depende do Device e da placa física. Ao trocar de placa ou criar outro Device, confira novamente os identificadores. O número do caminho da porta pode mudar entre conexões.

O procedimento usado na investigação acessava um módulo interno do site. Esse módulo pode mudar. Não há neste repositório uma correção automática validada para todas as versões do Cloud. Se o sintoma se repetir, registre versão do Agent, modelo selecionado e listagem da porta, removendo dados pessoais antes de publicar.

## Outras verificações

| Sintoma | Verificação |
| --- | --- |
| Compilação falha | Bibliotecas, perfil e mensagens do compilador |
| Upload falha depois de iniciar | Porta ocupada, cabo e procedimento Boot/Reset da placa |
| Upload conclui, mas Device fica offline | Wi-Fi 2,4 GHz, acesso à internet e credenciais do Device |
| Relé responde, LED externo não acende | Fonte da carga, COM/NO, polaridade e continuidade |
| Dashboard muda, saída não responde | Variável vinculada, callback, ArduinoCloud.update() e mapa do relé |

[Suporte Arduino](https://support.arduino.cc/) · [API Arduino Cloud](https://www.arduino.cc/reference/en/iot/)
