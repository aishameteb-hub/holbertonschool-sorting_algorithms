# Sorting Algorithms

This project implements several sorting algorithms in C, along with an
analysis of their time complexity (Big O notation).

## Description

Each task contains a sorting function and, where required, a file
describing its time complexity in the best, average and worst cases.

## Requirements

- Editors: vi, vim, emacs or VS Code
- Compiled on Ubuntu 20.04 LTS using `gcc` with the flags
  `-Wall -Werror -Wextra -pedantic`
- All files end with a new line
- Code follows the Betty style
- No global variables
- No more than 5 functions per file
- Header file `sort.h` is included with all prototypes

## Data Structures

Doubly linked list used by the list-sorting tasks:

```c
typedef struct listint_s
{
	const int n;
	struct listint_s *prev;
	struct listint_s *next;
} listint_t;
```

## Files

| File | Description |
|------|-------------|
| `sort.h` | Header file with prototypes and data structures |
| `0-bubble_sort.c` | Bubble sort function |
| `0-O` | Big O notation of Bubble sort (best, average, worst) |

## Compilation

```bash
gcc -Wall -Wextra -Werror -pedantic 0-bubble_sort.c 0-main.c print_array.c -o bubble
```

## Example

```
$ ./bubble
19, 48, 99, 71, 13, 52, 96, 73, 86, 7

19, 48, 71, 99, 13, 52, 96, 73, 86, 7
...
7, 13, 19, 48, 52, 71, 73, 86, 96, 99

7, 13, 19, 48, 52, 71, 73, 86, 96, 99
```

## Authors

- aishameteb-hub
- Roqayaalnemary
