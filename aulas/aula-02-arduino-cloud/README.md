# Aula 02 — Primeiro alô do ESP32-S3

[Voltar ao curso](../../README.md)

**Status** — roteiro documentado. Código, diagrama final e materiais aguardam envio do instrutor.

Vídeo da aula — link a adicionar.

## Objetivo

Cadastrar a placa no Arduino Cloud, enviar o primeiro sketch e acompanhar sua conexão.

## Materiais

ZAR V1, computador, cabo USB de dados, Agent e Wi-Fi de 2,4 GHz.

## Passo a passo

1. Crie ou acesse sua conta Arduino Cloud.
2. Instale e verifique o Arduino Cloud Agent. Confirme a porta USB.
3. Crie um Device compatível com ESP32-S3 e guarde a Secret Key em local privado.
4. Crie uma Thing e associe o Device pelo painel de dispositivo.
5. Configure a rede e crie as variáveis previstas no exemplo.
6. Confira o perfil ESP32S3 Dev Module e as opções de flash/PSRAM compatíveis com N16R2.
7. Compile, envie pelo cabo e confira o log serial e o status ONLINE.
8. Monte um indicador simples e observe a atualização de uptime.

## Arduino Cloud

uptime_s — inteiro, somente leitura, atualização periódica. cloud_ok — booleano, somente leitura, com significado definido pelo firmware. O status ONLINE do Device é a referência de conexão.

## Como verificar

Upload concluído, firmware em execução e uptime atualizado no Cloud.

## Desafio

Explique a função de Device, Thing, variável, sketch, dashboard e Agent.

## Arquivos a publicar

Sketch de conexão; exemplo de Secrets sem credenciais; checklist ilustrado.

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
