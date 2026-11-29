# Session 3: Functions and Memory

`score_statistics.c` has two functions with different return types:

- `calculate_mean` returns a `double`.
- `copy_scores_to_heap` returns an `int *`, a pointer to copied scores.

`stack_scores` is created on the stack and is automatically cleaned up when `main` ends. `malloc` creates `heap_scores` on the heap; it remains there until `free(heap_scores)` is called.

Trace one function at a time. The most important rule in this session is: every successful `malloc` needs one `free`.
