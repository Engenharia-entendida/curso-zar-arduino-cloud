# Aula 04 — Aplicativo Arduino IoT Remote e Alexa

▶️ [Assistir à aula 04](https://www.youtube.com/watch?v=hU-_Ni0BwfI)

## Objetivo

Controlar a iluminação da aula 3 pelo celular e por comando de voz, integrando Arduino Cloud à Alexa.

## Pré-requisitos

Montagem funcional da aula 3, Device online, conta Arduino com a Thing e o dashboard, aplicativo Arduino IoT Remote e aplicativo Alexa compatível com o celular. Confira a disponibilidade da integração no plano e na região usados.

## Parte 1 — Dashboard no celular

1. Instalar o Arduino IoT Remote pela loja oficial do sistema.
2. Entrar na mesma conta Arduino usada no navegador.
3. Abrir o dashboard existente; não é necessário reconstruí-lo no telefone.
4. Testar ligar/desligar a lâmpada e conferir o layout para celular.

## Parte 2 — Preparação no Arduino Cloud

1. Abrir a variável do LED na Thing.
2. Alterar o tipo booleano para **Light/Luz**, compatível com a integração.
3. Habilitar a integração com Alexa conforme a interface disponível.
4. Conferir o sketch gerado após a troca de tipo, compilar e gravar novamente.
5. Confirmar o Device online e o funcionamento do comando no dashboard.

Não basta vincular qualquer booleano à Alexa: use um tipo compatível. O exemplo continua sendo liga/desliga; controle de brilho não é demonstrado nesta aula.

## Parte 3 — Vinculação na Alexa

1. No aplicativo Alexa, abrir Skills e Games e localizar a skill oficial Arduino.
2. Habilitar a skill e autenticar **a conta Arduino que contém a Thing**.
3. Executar a descoberta de dispositivos e configurar a luz encontrada.
4. Dar um nome reconhecível, como LED ou Luz da sala, e opcionalmente atribuir um cômodo.
5. Testar pelo aplicativo Alexa e por voz: “Alexa, ligar LED” e “Alexa, apagar LED”.

## Esclarecimento sobre as contas

O vídeo enfatiza usar o mesmo e-mail. Tecnicamente, o requisito é usar a mesma **conta Arduino** no navegador, no IoT Remote e na autorização da skill. A conta Amazon não precisa ter o mesmo endereço de e-mail da conta Arduino. O Echo, quando utilizado, precisa estar vinculado à conta Amazon que tem a skill habilitada.

Novas variáveis precisam de tipo compatível, integração habilitada e descoberta/sincronização na Alexa; não presuma que qualquer variável surgirá automaticamente. [Documentação oficial da integração](https://docs.arduino.cc/arduino-cloud/integrations/amazon-alexa/).

## Navegação no vídeo

- [1:53 — Aplicativo e login](https://www.youtube.com/watch?v=hU-_Ni0BwfI&t=113s)
- [2:55 — Dashboard no celular](https://www.youtube.com/watch?v=hU-_Ni0BwfI&t=175s)
- [3:28 — Variável Light e integração](https://www.youtube.com/watch?v=hU-_Ni0BwfI&t=208s)
- [4:22 — Skill Arduino na Alexa](https://www.youtube.com/watch?v=hU-_Ni0BwfI&t=262s)
- [5:43 — Descoberta e nome da luz](https://www.youtube.com/watch?v=hU-_Ni0BwfI&t=343s)
- [7:29 — Teste por voz](https://www.youtube.com/watch?v=hU-_Ni0BwfI&t=449s)

## Verificação e dúvidas comuns

Teste separadamente IoT Remote, aplicativo Alexa e voz. Se o dashboard não aparecer, confira a conta Arduino. Se a luz não for descoberta, confira o tipo da variável, a integração, a autorização da skill e o estado online. O vídeo relata dificuldade de vinculação em um Android antigo e conclui a configuração em outro celular.

A pasta mantém o nome histórico aula-04-dashboard para preservar links; seu tema agora é aplicativo e Alexa. [Configuração e capturas](dashboard/README.md).


## Materiais e validação

[Codigo](codigo/README.md) · [Diagramas](diagramas/README.md) · [Materiais de apoio](materiais/README.md)

Vídeo publicado. Arquivos finais aguardam envio do instrutor. Esta atualização documenta o conteúdo do vídeo; não representa um novo ensaio de bancada. Ao publicar o sketch, registrar revisão da placa, bibliotecas/core, opções de compilação e resultado do teste.

[Voltar ao curso](../../README.md) · [Preparação](../../docs/comece-aqui.md)
