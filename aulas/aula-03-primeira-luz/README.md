# Aula 03 — A primeira luz

[Voltar ao curso](../../README.md)

**Status** — roteiro documentado. Código, diagrama final e materiais aguardam envio do instrutor.

Vídeo da aula — link a adicionar.

## Objetivo

Acender e apagar uma iluminação LED de 12 V por um relé da ZAR.

## Materiais

Montagem da ZAR, LED/lâmpada pronta para 12 Vcc, fonte de 12 V, fusível, cabos e multímetro.

## Passo a passo

1. Escolha um canal e confirme seu mapeamento no MCP23017.
2. Com tudo desenergizado, identifique COM e NO no borne desse canal.
3. Monte a carga seguindo o circuito conceitual abaixo e valide polaridade e continuidade.
4. Confira endereço I²C, SDA/SCL e nível ativo no firmware validado.
5. Inicialize o canal desligado e alterne-o pelo código.
6. Observe o relé e a iluminação. Meça a tensão na carga.
7. Reinicie a placa e confira o estado inicial.

## Arduino Cloud

O teste desta aula é local. Não exige novas variáveis de Cloud.

## Como verificar

Luz liga e desliga pelo código no canal previsto, com estado inicial conhecido.

## Desafio

Com a montagem desenergizada, identifique NC e preveja o efeito de usá-lo.

## Arquivos a publicar

Sketch PrimeiraLuz; diagrama final; lista de materiais e tabela do canal.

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

## Circuito conceitual da carga

```text
+12 V da fonte → fusível → COM do relé
NO do relé → positivo da iluminação LED 12 V
Negativo da iluminação → negativo da fonte de 12 V
```

Utilize iluminação pronta para 12 V com limitação de corrente própria. Confira o canal e o posicionamento dos contatos na serigrafia. O diagrama final será adicionado após validação da montagem. Os contatos não fornecem tensão por conta própria.
