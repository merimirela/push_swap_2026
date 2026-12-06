*This project has been created as part of the 42 curriculum by gcampos, meivanov.*

# push_swap

## Description

**push_swap** sorts a stack of unique integers using a second stack and a very limited instruction set, printing the shortest sequence of operations it can find. The goal is to experience algorithmic complexity in a concrete way: the cost of an algorithm is measured in the number of push_swap operations it generates, not in classical array-based running time.

The program works on two stacks, `a` (initially filled with the input, first argument on top) and `b` (empty). The available operations are:

| Operation | Effect |
|---|---|
| `sa` / `sb` / `ss` | swap the top two elements of a / b / both |
| `pa` / `pb` | push the top of b onto a / top of a onto b |
| `ra` / `rb` / `rr` | rotate a / b / both up (first element becomes last) |
| `rra` / `rrb` / `rrr` | reverse rotate a / b / both down (last element becomes first) |

The binary embeds **four strategies** and can select one at runtime:

| Selector | Strategy | Complexity class (in push_swap operations) |
|---|---|---|
| `--simple` | Selection sort adaptation | O(n²) |
| `--medium` | Chunk-based sort (about √n chunks) | O(n√n) |
| `--complex` | LSD radix sort on ranks | O(n log n) |
| `--adaptive` (default) | Picks a method from the measured disorder | O(n²) / O(n√n) / O(n log n) per regime |

### Features

- Strict input validation: non-integers, values outside the `int` range and duplicates produce `Error` on stderr.
- Disorder metric computed **before any move** (see below).
- `--bench` mode that reports disorder, strategy, complexity class and operation counts on stderr, leaving stdout untouched.
- Peephole optimisation of the output (merging `ra`+`rb` into `rr`, `rra`+`rrb` into `rrr`, `sa`+`sb` into `ss`, and cancelling adjacent inverse operations).
- Bonus: a `checker` program that executes an operation list read from stdin and answers `OK` or `KO`.

## Instructions

### Compilation

```sh
make          # builds push_swap (compiled with cc -Wall -Wextra -Werror, no relinking)
make bonus    # builds checker
make clean    # removes object files
make fclean   # removes objects and binaries
make re       # fclean + all
```

The `libft/` folder holds our libft sources and its Makefile; the project Makefile builds it first.

### Usage

```sh
./push_swap [strategy] [--bench] <integers...>
```

- `strategy` is optional: `--simple`, `--medium`, `--complex` or `--adaptive` (default).
- Integers can be given as separate arguments or as one quoted, space-separated string.
- With no arguments the program prints nothing.
- Operations are printed on stdout, one per line. Errors print `Error` on stderr.

```sh
$ ./push_swap 2 1 3 6 5 8
$ ./push_swap --simple 5 4 3 2 1
$ ARG="4 67 3 87 23"; ./push_swap --complex $ARG | ./checker_linux $ARG
OK
$ ./push_swap --bench --adaptive $ARG > /dev/null     # metrics only (stderr)
$ ./push_swap 0 one 2 3
Error
```

### Benchmark output format

`--bench` writes to stderr after sorting, for example:

```
[bench] disorder:  49.37%
[bench] strategy:  Adaptive / O(n√n)
[bench] total_ops: 1234
[bench] sa: 0   sb: 0   ss: 0   pa: 0   pb: 0
[bench] ra: 0   rb: 0   rr: 0   rra: 0   rrb: 0   rrr: 0
```

*(Values above are placeholders showing the layout; update this block with a real run before submitting.)*

### Checker (bonus)

```sh
./checker 3 2 1 0     # then type operations, one per line, end with Ctrl-D
```

It prints `OK` if `a` ends sorted and `b` is empty, `KO` otherwise, and `Error` on stderr for invalid arguments or instructions.

### Testing

```sh
ARG=$(shuf -i 0-9999 -n 100 | tr '\n' ' ')
./push_swap $ARG | ./checker_linux $ARG     # OK
./push_swap $ARG | wc -l                    # operation count
```

We also ran 100- and 500-number batches, edge cases (0, 1, 2, 3, 5 elements, sorted, reverse sorted, `INT_MIN`/`INT_MAX`), invalid inputs, `valgrind` for leaks and a relink check on the Makefile.

## Algorithms

All algorithms first **normalise the input to ranks** (`0..n-1`), so every strategy works on a permutation of consecutive integers regardless of the original values.

### Disorder metric

```
disorder = (number of pairs i < j with a[i] > a[j]) / (n (n-1) / 2)
```

It is 0 for a sorted stack and 1 for a reverse-sorted one. It is computed once, before any operation, in O(n²) time and O(1) extra space (this is input analysis, not push_swap operations).

### Simple: selection sort, O(n²)

Repeatedly find the minimum of `a`, bring it to the top using the shorter of `ra` / `rra`, push it to `b` with `pb`, then push everything back with `pa`. Each of the n extractions costs at most n/2 rotations plus one push, and the final `pa` phase costs n, so the total is at most about n²/2 + 2n operations, i.e. **O(n²)**. Extra space: O(1) beyond the two stacks.

### Medium: chunk sort, O(n√n)

Split the rank range into about √n chunks. Push the elements of each chunk to `b` (rotating `a` as needed), then bring them back to `a` largest first, choosing `rb` or `rrb` according to the distance to the target. Each of the n elements is moved with at most O(√n) rotations on average (within a chunk, the distance is bounded by the stack segment size), giving **O(n√n)** operations. Extra space: O(1) beyond the stacks.

### Complex: LSD radix sort, O(n log n)

Process the rank bits from least significant to most significant. For each bit, scan stack `a` once: elements whose bit is 0 go to `b` (`pb`), the others are rotated (`ra`). Then push everything back with `pa`. There are ⌈log₂ n⌉ passes of at most 2n operations each, so the total is at most about 2n⌈log₂ n⌉, i.e. **O(n log n)**. Extra space: O(1) beyond the stacks.

### Adaptive

The adaptive strategy measures the disorder first and then picks an internal method:

| Disorder | Method | Complexity |
|---|---|---|
| < 0.2 | Insertion-style / selection method tuned for nearly sorted input | O(n²) |
| 0.2 ≤ d < 0.5 | Chunk sort | O(n√n) |
| ≥ 0.5 | Radix sort (or tuned chunk variant) | O(n log n) |

**Rationale for the thresholds.** Few inversions mean most elements are already close to their final position, so a quadratic method that mostly does cheap local moves (swaps, short rotations) wins and has no overhead. Around the middle of the range, chunking pays off because elements are partially ordered and chunk boundaries cut rotation distances. Highly disordered stacks behave like random input, where only a log-linear method keeps the operation count under control. The values 0.2 and 0.5 are the ones required by the subject; we validated them by measuring operation counts on generated inputs of each disorder level.

**Complexity argument.** The adaptive sort is a dispatcher: it runs one of the three methods above, so its worst case in each regime is the bound of that method (O(n²), O(n√n), O(n log n) respectively) plus the O(n²) disorder computation, which is not counted in push_swap operations. Space is O(n) for the two stacks and the rank array, and O(1) additional working space.

> **TODO before submitting:** replace the generic descriptions above with the exact internal techniques you implemented (especially the low-disorder method and what the high-disorder regime really uses), and put your measured averages and maximums for 100 and 500 numbers in the table below.

### Measured performance

| Input | Strategy | Average ops | Max ops | Result |
|---|---|---|---|---|
| 100 random | adaptive | _TBD_ | _TBD_ | _TBD_ |
| 500 random | adaptive | _TBD_ | _TBD_ | _TBD_ |

Targets from the subject: 100 numbers: < 2000 (pass), < 1500 (good), < 700 (excellent); 500 numbers: < 12000 (pass), < 8000 (good), < 5500 (excellent).

## Contributions

| Learner | Contributions |
|---|---|
| meivanov | _TBD: e.g. parsing and error handling, stack init/free, rank normalisation, main dispatch, simple and medium strategies_ |
| gcampos | _TBD: e.g. the eleven operations with counters, disorder metric, `--bench`, complex and adaptive strategies_ |

Both learners reviewed and can explain every part of the code. Testing, tuning and this documentation were done together.

## Resources

### References

- Donald Knuth, *The Art of Computer Programming, Vol. 3: Sorting and Searching*.
- Big-O notation and complexity analysis: [Wikipedia: Big O notation](https://en.wikipedia.org/wiki/Big_O_notation).
- Radix sort: [Wikipedia: Radix sort](https://en.wikipedia.org/wiki/Radix_sort).
- Selection sort and insertion sort: [Wikipedia: Selection sort](https://en.wikipedia.org/wiki/Selection_sort), [Wikipedia: Insertion sort](https://en.wikipedia.org/wiki/Insertion_sort).
- Inversions and Kendall tau distance (basis of the disorder metric): [Wikipedia: Inversion (discrete mathematics)](https://en.wikipedia.org/wiki/Inversion_(discrete_mathematics)).
- The 42 push_swap subject (v1.2) and the provided `checker_linux`.

### Use of AI

AI (Claude) was used for the following tasks, and everything it produced was reviewed, tested and understood by both of us before being kept:

- Reading the subject and the provided reference checkers to build a work plan and an architecture suggestion.
- Documenting the observed behaviour of the reference checkers, which guided our error handling and the bonus checker.
- Drafting the structure of this README.

_TBD: add any other uses (for example generating test scripts or reviewing edge cases), or remove entries that do not apply. The algorithms themselves were designed and implemented by us._
