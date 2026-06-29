# push_swap — École 42

> A sorting algorithm project: sort a stack of integers using two stacks and a limited set of operations.

---

## Description

`push_swap` takes a list of integers as arguments, and prints to stdout the shortest sequence of operations needed to sort them in ascending order on stack A, using a second stack B as auxiliary.

The algorithm used is **radix sort**, adapted to work with the allowed push_swap operations.

---

## Operations

| Operation | Description |
|---|---|
| `sa` | Swap the top two elements of stack A |
| `sb` | Swap the top two elements of stack B |
| `ss` | `sa` and `sb` simultaneously |
| `pa` | Push the top element of stack B onto stack A |
| `pb` | Push the top element of stack A onto stack B |
| `ra` | Rotate stack A upward (top becomes bottom) |
| `rb` | Rotate stack B upward (top becomes bottom) |
| `rr` | `ra` and `rb` simultaneously |
| `rra` | Reverse rotate stack A (bottom becomes top) |
| `rrb` | Reverse rotate stack B (bottom becomes top) |
| `rrr` | `rra` and `rrb` simultaneously |

---

## Algorithm — Radix Sort

Radix sort works by sorting numbers bit by bit, from the least significant bit to the most significant.

Before sorting, each number is replaced by its **index** (rank) in the sorted order. This normalizes the values into a contiguous range `[0, n-1]`, making bitwise operations straightforward regardless of the original input values.

For each bit position:
- If the current bit of the top element of A is `0`, push it to B
- If the current bit is `1`, rotate A
- Once all elements are processed, push everything back from B to A

After iterating through all bits, stack A is sorted.

---

## Performance

| Input size | Operations |
|---|---|
| 100 numbers | ~700 moves |
| 500 numbers | ~5500 moves |

Validated at **84/100** at École 42.

> Radix sort is not the most optimal approach for push_swap (greedy or Turkish algorithm score better), but it is simple to implement and reason about.

---

## Files

| File | Description |
|---|---|
| `push_swap.c` | Entry point, argument parsing |
| `stack_ops_*.c` | Implementation of all operations |
| `radix.c` | Radix sort algorithm |
| `utils.c` | Helper functions (index mapping, error handling) |
| `push_swap.h` | Header |
| `Makefile` | Build rules |

---

## Compilation & Usage

```bash
make
```

```bash
./push_swap 3 1 4 1 5 9 2 6
```

```bash
# Check the number of operations
./push_swap 42 7 3 19 | wc -l

# Verify correctness with the checker (if available)
./push_swap 42 7 3 19 | ./checker 42 7 3 19
```

Passing invalid input (non-integers, duplicates, empty args) prints `Error` to stderr and exits.

---

## École 42

Project completed as part of the École 42 curriculum. No bonus (checker program) implemented.
