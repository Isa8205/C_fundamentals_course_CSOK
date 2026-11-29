# C Fundamentals: Four Beginner Sessions

These examples use familiar school-score statistics so learners can focus on C ideas rather than unfamiliar maths.

| Session | Folder | Main idea | Example |
| --- | --- | --- | --- |
| 1 | `Chapter 1 - Variables and Functions` | structs, strings, pointers, enums, data types | mean of three scores |
| 2 | `Chapter 2 - Decisions and Loops` | `if`, `else if`, `switch`, `for`, `while`, `do-while` | classify a mean score |
| 3 | `Chapter 3 - Arrays and Strings` | functions, return types, stack and heap memory | copy scores, then calculate a mean |
| 4 | `Chapter 4 - Libraries` | libraries, modules, headers, file organization, macros | reusable statistics library |

Compile a single-file example with:

```bash
gcc -Wall -Wextra -std=c17 filename.c -o program
```

Each session deliberately introduces only the concepts needed for its example. Read the comments, predict the output, run the program, and then change one value at a time.

## Bonus: what happens when C is compiled?

1. The **preprocessor** inserts headers and expands macros such as `PASS_MARK`.
2. The **compiler** turns each `.c` file into object code.
3. The **linker** joins object code, including `example 1.c` and `lib/mathutils.c`, into one executable.
