# Preparação da bancada

## Materiais

- ZAR V1 e documentação da revisão utilizada.
- Cabo USB de dados, computador e navegador.
- Fonte DC adequada à placa, preferencialmente com limitação de corrente para os primeiros testes.
- Multímetro e cabos identificados.
- Para as aulas 3 e 4, iluminação pronta para 12 Vcc, fonte de 12 V e fusível dimensionado para a carga e os cabos.
- Conta Arduino Cloud e Wi-Fi de 2,4 GHz.

A corrente mínima da fonte depende dos periféricos e relés ativos. O valor validado e o orçamento de consumo serão adicionados com a documentação elétrica da revisão. Confira a especificação fornecida com sua placa.

## Antes de alimentar

1. Identifique DC_IN, polaridade, bornes e revisão.
2. Inspecione soldas, fios soltos e curtos.
3. Faça testes de continuidade com o circuito desenergizado.
4. Use somente baixa tensão DC nas montagens iniciais do curso.
5. Confirme no documento da revisão como combinar USB e alimentação externa.
6. Energize primeiro a placa e depois a montagem de carga, seguindo o roteiro da aula.

Os contatos dos relés funcionam como chaves. A fonte da carga precisa fazer parte do circuito externo. A faixa 9–24 Vcc se refere a DC_IN.

## Como usar os arquivos

Baixe o repositório em Code → Download ZIP ou clone com Git. Abra a pasta da aula e leia seu README. Quando o sketch estiver publicado, mantenha a pasta principal com o mesmo nome do arquivo .ino. As instruções específicas de bibliotecas e versão acompanharão cada sketch.

## Credenciais

Cadastre dados reais apenas nos campos de Secrets do Arduino Cloud ou em arquivos locais ignorados pelo Git. Antes de enviar ZIPs ou capturas, confira também se eles contêm credenciais.
