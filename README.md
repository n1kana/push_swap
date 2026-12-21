*This project has been created as part of the 42 curriculum by lemille, thalbart.*

# push_swap

## Description

`push_swap` sorts a sequence of unique integers using two stacks and the restricted Push_swap instruction set. It prints a sequence of operations that moves the smallest value to the top of stack A while leaving stack B empty. The project compares three selectable strategies and an adaptive mode, which chooses a strategy from the input's disorder.

Both stacks are represented as singly linked lists of `t_node` elements. Each node stores its integer, its normalized rank, and a pointer to the next node. The `libft` directory contains the project's merged libft and ft_printf code.

## Instructions

### Build

From the repository root, run:

```sh
make
```

This builds the `push_swap` executable. To remove generated object files and the executable, run `make clean` and `make fclean`, respectively. To rebuild from scratch, run `make re`.

### Run

Provide the input integers as arguments. Strategy flags are optional and precede the numbers; without a strategy flag, adaptive mode is the default.

```sh
./push_swap 3 2 1 4
./push_swap --simple 3 2 1 4
./push_swap --medium 3 2 1 4
./push_swap --complex 3 2 1 4
./push_swap --adaptive 3 2 1 4
./push_swap --adaptive --bench 3 2 1 4
```

Available strategy flags:

- `--simple`: force the simple strategy.
- `--medium`: force the medium strategy.
- `--complex`: force the complex strategy.
- `--adaptive`: select a strategy according to the initial disorder.
- `--bench`: print benchmark information to standard error; the sorting operations remain on standard output.

Input values must be valid, in-range integers without duplicates. With no arguments, the program exits without output. On invalid input, it prints `Error` to standard error.

### Disorder and adaptive selection

Disorder is computed before any stack operations. It is the fraction of out-of-order pairs in the initial sequence, and ranges from 0 (already sorted) to 1 (reverse sorted):

```text
disorder = inversions / (n * (n - 1) / 2)
```

For fewer than two values, disorder is treated as 0. Adaptive mode uses these thresholds:

| Initial disorder | Strategy selected | Operation-model class |
| --- | --- | --- |
| `< 0.2` | Simple | O(n²) |
| `0.2` to `< 0.5` | Medium | O(n√n) |
| `≥ 0.5` | Complex | O(n log n) |

The benchmark reports disorder as a percentage, the selected mode and its stated complexity class, and the total operation count. Benchmark messages are sent to standard error.

## Algorithm choices and justification

The complexity classes below describe the sorting-operation model: the cost being classified is the number of Push_swap operations generated (`sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`), rather than the runtime of a conventional array sort. The stacks contain `n` nodes in total, so stack storage is O(n); the strategies use no additional asymptotically larger data structure.

### Simple — selection-style minimum extraction, O(n²)

The simple strategy repeatedly finds the smallest value remaining in A, rotates it to the top, and pushes it to B. Once A is empty, it pushes the values back to A. This is a straightforward baseline and works well on small inputs or inputs with low disorder. In the worst case, bringing each successive minimum to the top takes O(n) rotations; doing so for O(n) values gives an O(n²) upper bound on emitted operations. The two stacks together require O(n) node storage.

### Medium — rank chunks of approximately √n, O(n√n)

The medium strategy assigns each value an order rank, divides the rank range into chunks of approximately √n values, and transfers each chunk from A to B. It orders values within B so that larger ranks can be brought back to A first. Chunking limits the range of values considered during each pass and provides a middle ground between repeated individual extraction and a full multi-pass rank sort. With about √n chunks and O(n) work per chunk in the operation model, its stated upper bound is O(n√n) operations; stack storage remains O(n).

### Complex — rank-based binary radix strategy, O(n log n)

The complex strategy normalizes values to ranks from 0 through n−1, then processes rank bits from least significant to most significant. In each bit pass, it scans the current contents of A: ranks with a set bit are rotated, and the others are pushed to B; the values in B are then returned to A. There are O(log n) bit passes, each processing O(n) elements, giving O(n log n) emitted operations. It uses O(n) stack storage.

### Adaptive — disorder-based choice

Adaptive mode measures the inversion fraction before making any moves and applies the thresholds above. The thresholds select the quadratic baseline for nearly ordered input, the chunk strategy for intermediate disorder, and the O(n log n) rank-based strategy for highly disordered input. This gives an explicit rule that balances strategy choice against the input's initial order while retaining the corresponding operation-model class in each regime. The disorder calculation takes O(n²) time and O(1) additional space; it occurs before sorting and does not emit Push_swap operations.

## Contributions

The project was built by two students, working in two stages.

### thalbart — input handling (December 5–10)

- Started the project and created the parsing branch.
- Argument parsing and validation: `parse_nb.c`, `str_to_lst.c`.
- Duplicate detection: `check_doubles.c` ("no more double").
- Norm fixes on his part of the code.
- Memory handling: list cleanup (`node_clear.c`) and malloc protection.

### lemille — project setup, operations and algorithms (December 5–21)

- Repository setup: root layout, merged `libft/` (libft + ft_printf), Makefile.
- The Push_swap operations: `swap.c`, `push.c`, `rotate.c`, `reverse.c`, `print.c`, `move_utils.c`.
- The three sorting strategies: `simple.c`, `medium.c`, `complex.c`.
- Rank normalization (`rank.c`), disorder metric and adaptive selection (`disorder.c`, `math.c`).
- Flag handling (`options.c`) and the benchmark mode (`bench.c`).

### Shared

- Design choices (linked-list stacks, `t_node` structure, strategy thresholds).
- Peer review of each other's code before the evaluation.
- Integration of the parsing work into `main`.
- This README.

## Resources

- 42 project subject: *Push_swap* (the algorithm requirements, operation model, and README requirements for this project).
- Donald E. Knuth, *The Art of Computer Programming, Volume 3: Sorting and Searching* (sorting and algorithm analysis).
- The C library documentation for `read`, `write`, `malloc`, and `free` (system interfaces used in C projects).

### AI usage

AI assistance was used to help structure and draft this README, check it against the project subject's README requirements, and explain the algorithms and their stated operation-model complexity classes. It was not used to generate or modify the project's C source code.
