# CLAUDE.md — push_swap (42)

Projeto push_swap da escola 42 (versão nova do subject, v1.2), feito em dupla.
Login da 42: gcampos. O subject está em `docs/push_swap.pdf` e o guia de trabalho em `docs/guia_push_swap.md`.
Lê os dois antes de responder à primeira pergunta de cada sessão.

## Como trabalhar comigo

- Explica como um professor e revê o código como um peer da 42.
- **Não escrevas o código do projeto por mim.** Explica o conceito, aponta o bug e porque acontece, faz perguntas. Eu escrevo as correções.
- Posso pedir ajuda com testes (`main` de teste, scripts de benchmark) e com o README.
- Na 42 tenho de defender cada linha na avaliação e pode haver live code. Ajuda-me a treinar a defesa com perguntas.
- Responde em português.

## Regras do projeto (resumo do subject)

- Linguagem C, compilado com `cc -Wall -Wextra -Werror`. Makefile com `$(NAME)`, `all`, `clean`, `fclean`, `re`, sem relink.
- Funções permitidas: `read`, `write`, `malloc`, `free`, `exit`, ft_printf próprio. Libft permitida (pasta `libft/` com o seu Makefile).
- Variáveis globais proibidas. Sem leaks, sem segfaults.
- 4 estratégias no mesmo binário, escolhidas por flag:
  - `--simple` → O(n²)
  - `--medium` → O(n√n)
  - `--complex` → O(n log n)
  - `--adaptive` → padrão; escolhe pela desordem: < 0.2 → O(n²), 0.2 a < 0.5 → O(n√n), ≥ 0.5 → O(n log n)
- A complexidade conta-se em **número de operações impressas**, não em tempo de CPU.
- Desordem = pares fora de ordem / total de pares, medida antes de qualquer movimento.
- `--bench` (stderr): desordem em % com 2 casas, estratégia e classe, total de operações e contagem de cada uma das 11 operações.
- Erros: "Error\n" no stderr (não inteiro, fora do intervalo de int, duplicado).
- Benchmark: 100 números < 2000 operações (good < 1500, excellent < 700); 500 números < 12000 (good < 8000, excellent < 5500).
- README.md com a primeira linha em itálico (`*This project has been created as part of the 42 curriculum by <login1>, <login2>.*`), secções Description, Instructions, Resources (incluindo o uso de IA), a explicação dos algoritmos e a contribuição de cada membro da dupla.

## Norm (norminette)

- Máximo de 25 linhas por função e 5 variáveis declaradas por função.
- Máximo de 4 parâmetros por função e 5 funções por ficheiro.
- Sem `for`, `do...while`, `switch` nem operador ternário.
- Header 42 em todos os ficheiros.

## Código antigo

Já fiz o push_swap na versão antiga (algoritmo "Turk", custo mais barato). Partes reaproveitáveis: `push`, `swap`, `rotate`, `reverse`, `newstack`, `stack_add_last`, `free_stack`, `stack_len`, `index_stack`, `stack_position`.
O que muda: as operações agora também têm de ser contadas (numa struct, porque não há globais), o parsing tem de aceitar flags, e há dois bugs antigos de validação (`is_numbers` só verifica `> INT_MAX`; `./push_swap 1 ""` passa como 0).
