# *This activity has been created as part of the 42 curriculum by baorabi, mewaysi.*

---

## Description

**push_swap** is an algorithmic sorting project whose goal is to sort a list of integers using two stacks (`a` and `b`) and a limited set of stack operations.

The challenge is not only to sort the numbers correctly, but to do so using the **minimum number of operations possible**. This introduces important concepts such as algorithmic complexity, optimization, and data structure manipulation using linked lists.

The program outputs a sequence of stack operations that, when applied, result in stack `a` being sorted in ascending order.

---

## Instructions

### Compilation

From inside the `srcs/` directory:

```bash
make
```

This builds:
- `push_swap` executable  
- `libft` automatically (as a dependency)

To clean object files:
```bash
make clean
```

To remove everything (including executable and libft):
```bash
make fclean
```

To rebuild from scratch:
```bash
make re
```

---

### Execution

Run the program by passing a list of integers:

```bash
./push_swap 2 1 3 6 5 8
```

The program will output a sequence of operations such as:

```
sa
ra
pb
...
```

These operations represent stack manipulations that will sort the input.

---

### Optional Flags

The program supports algorithm selection and benchmarking:

| Flag | Description |
|------|-------------|
| `--simple` | Uses O(n²) simple algorithm |
| `--medium` | Uses O(n√n) chunk-based algorithm |
| `--complex` | Uses O(n log n) radix algorithm |
| `--adaptive` | Automatically chooses the best algorithm (default) |
| `--bench` | Prints performance statistics to stderr |

Example:

```bash
./push_swap --bench 5 1 4 2 3
```

---

## Algorithms Used

### 1. Simple Strategy — Bubble-Based (O(n²))
A stack-based variation of bubble sort using `sa`, `ra`, and `rra`.  
Used for small or nearly sorted inputs.

### 2. Medium Strategy — Chunk Sorting (O(n√n))
Numbers are divided into value ranges (“chunks”) and pushed to stack `b` strategically, then pushed back in sorted order.

### 3. Complex Strategy — Radix Sort (O(n log n))
A binary radix sort using the indexed values of elements. Efficient for large inputs (e.g., 500 numbers).

### 4. Adaptive Strategy
Before sorting, the program computes a **disorder metric** based on inversions in the list.  
Depending on the disorder level, it selects the most appropriate strategy automatically.

---

## Technical Choices

- **Data Structure:** Doubly linked lists for efficient stack operations
- **Memory Safety:** All allocations are freed; no memory leaks
- **Error Handling:** Invalid numbers, duplicates, or overflow result in `Error\n`
- **Optimization Goal:** Minimize number of operations rather than runtime speed

---

## Resources

The following resources were used while working on this project:

- 42 subject documentation for push_swap
- Algorithm references on:
  - Radix sort
  - Chunk-based sorting
  - Inversion counting
- Stack manipulation tutorials and data structure references

### AI Usage

AI assistance was used for:
- Debugging pointer logic in doubly linked lists
- Understanding algorithm complexity tradeoffs
- Structuring sorting strategies and optimizations
- Generating explanations and documentation

All final implementations were written, tested, and validated manually.

---

## Additional Notes

- English is used for documentation clarity.
- The project emphasizes **algorithm optimization under constraints**.
- Performance benchmarks were used to validate that operation counts remain within required limits.
