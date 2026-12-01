# Como adicionar os materiais do curso

## Envio pelo GitHub

1. Abra a pasta da aula e escolha a subpasta adequada.
2. Use Add file → Upload files e envie os arquivos.
3. Escreva uma mensagem de commit indicando aula e alteração.
4. Edite o README da aula e transforme o item pendente em um link relativo para o arquivo.
5. Adicione o link do vídeo quando publicado.

Para firmware Arduino, envie a pasta do sketch com todos os arquivos necessários. Registre biblioteca, versão do core, perfil de placa, configurações de memória e revisão de hardware usadas no teste. Mantenha revisões anteriores no histórico Git.

## Revisão antes de disponibilizar

- Verificar links e nomes dos arquivos.
- Remover SSID privado, senhas, Secret Keys e tokens, inclusive de ZIPs e capturas.
- Compilar e testar o sketch na placa da revisão indicada.
- Conferir o diagrama com a montagem física.
- Registrar comportamento ao ligar, reiniciar e reconectar.
- Trocar o status para “material publicado e testado” somente depois dessas verificações.

O .gitignore ajuda no envio via Git local. Uploads pelo navegador e arquivos compactados exigem revisão manual.

## Vídeos e versões

Use links para vídeos hospedados no YouTube. Para cada aula, informe data do teste, revisão da placa, nome do sketch, dependências e resultado. Use Releases quando houver um conjunto de aulas validado para download.
