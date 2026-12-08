# Push_swap: guia do subject novo e divisão em dupla

## O que mudou em relação ao push_swap antigo

As regras base são as mesmas: as 11 operações, a pilha `a` e a pilha `b`, e o "Error" no stderr. O que é novo:

- **4 estratégias no mesmo binário**, escolhidas por flag: `--simple`, `--medium`, `--complex` e `--adaptive` (a padrão).
- **Métrica de desordem**: um número entre 0 e 1, calculado antes de qualquer movimento.
- **Modo `--bench`**: mostra no stderr a desordem, a estratégia, o total de operações e a contagem de cada tipo.
- **Em dupla**: o README diz o que cada um fez, e os dois têm de saber explicar o código todo.

## Algoritmos sem medo

Aqui, **n** é a quantidade de números e o custo é **quantas operações o programa imprime**, como o subject exige.

| Estratégia | Classe | Ideia | Exemplo com 100 números |
| --- | --- | --- | --- |
| Simples | O(n²) | Para cada número, até n movimentos: procura o menor, roda até ao topo, `pb`; no fim, `pa` em todos | cerca de 100 × 50 rotações |
| Média (chunks) | O(n√n) | Divide em √n grupos e manda para `b` grupo a grupo; depois devolve sempre o maior de `b` | 10 grupos de 10 |
| Complexa (radix) | O(n log n) | Usa o **índice** em binário; em cada bit: 0 → `pb`, 1 → `ra`; depois `pa` em tudo | 7 bits × cerca de 100 operações |

**Adaptativo.** Mede a desordem e escolhe o método. Pode simplesmente chamar as outras três estratégias, desde que o README justifique os limites e a complexidade.

- desordem < 0.2 → método O(n²), ótimo quando a pilha já está quase ordenada
- 0.2 ≤ desordem < 0.5 → método O(n√n)
- desordem ≥ 0.5 → método O(n log n)

**Desordem.** É o pseudocódigo da página 12 do subject: conta os pares fora de ordem e divide pelo total de pares. Esse cálculo não gera operações, então o loop duplo não tem problema.

## O que reaproveitar do código antigo

O push_swap antigo usa o algoritmo "Turk" (custo mais barato). No fundo, é uma inserção com cálculo de custo: O(n²) em operações no pior caso, e na prática dá números excelentes. Pode ser a estratégia `--simple`, se a dupla souber justificar a classe.

**Dá para reaproveitar:** `move_functions.c` (push, swap, rotate, reverse), `newstack`, `stack_add_last`, `free_stack`, `stack_len`, `index_stack` (o índice é essencial para radix e chunks) e `stack_position`.

**O que tem de mudar:**

- `swap_move` e `rotate_move` imprimem diretamente. Agora cada operação tem também de ser **contada** para o `--bench`. Como as variáveis globais são proibidas, os contadores vivem numa struct que passa por todo o lado (`a`, `b` e um array de 11 contadores).
- Parsing: o `argv[1]` pode agora ser uma flag (`--simple`, `--bench`…).
- Bugs antigos: o `is_numbers` só verifica `> INT_MAX`, e um argumento vazio fora da primeira posição (`./push_swap 1 ""`) passa como 0.

## Atenção ao benchmark

Os testes com números aleatórios devem correr no modo padrão (adaptativo). Uma lista aleatória tem desordem de cerca de 0.5, então cai no método O(n log n).

| Entrada | Radix puro (aprox.) | Passa (<) | Good (<) | Excellent (<) |
| --- | --- | --- | --- | --- |
| 100 números | 1100 | 2000 | 1500 | 700 |
| 500 números | 6800 | 12000 | 8000 | 5500 |

O radix puro passa nos dois, mas só como "good". Decidam juntos se isso chega ou se vale a pena otimizar o método desse caso.

## Divisão entre os dois

O trabalho tem três fases: base em conjunto, partes divididas e fecho em conjunto.

1. **Fase 0, juntos (1 a 2 dias).** Combinar o `push_swap.h`: a struct, os protótipos e o nome de cada ficheiro. É a interface entre os dois e evita bloqueios. Criar o repositório, o Makefile com a libft e o ft_printf, e combinar uma branch por tarefa.
2. **Fase 1, dividida:**

| Pessoa A (gcampos, já conhece a base) | Pessoa B |
| --- | --- |
| Parsing: flags, números, erros e duplicados | Estratégia média (chunks) |
| Operações com contagem e impressão | Estratégia complexa (radix) |
| Cálculo da desordem e modo `--bench` | Testes de desempenho (100 e 500 números, 50 execuções) |
| Estratégia simples (adaptar o Turk) | |

3. **Fase 2, juntos:** o adaptativo, o README (com a contribuição de cada um) e, se o obrigatório estiver perfeito, o bônus `checker`.

**Regra de ouro para a defesa:** quem termina uma parte explica-a ao outro antes do merge, sem olhar para o código. Se não conseguir explicar, ainda não está pronta.

## Tarefa de casa

- [ ] Simular no papel o radix com `3 0 2 1` (os índices em binário são 11, 00, 10, 01) e escrever todas as operações
- [ ] Calcular à mão a desordem de `2 1 3 6 5 8` (são 15 pares)
- [ ] Mostrar o subject ao parceiro e decidir juntos a struct do `.h`
