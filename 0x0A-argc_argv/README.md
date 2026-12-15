# 0x0A. C - argc, argv

This project covers command-line arguments in C using `argc` and `argv`.

## Files

| File | Description |
|---|---|
| 0-whatsmyname.c | Prints the program name. |
| 1-args.c | Prints the number of arguments passed. |
| 2-args.c | Prints all arguments, including the program name. |
| 3-mul.c | Multiplies two numbers and prints the result. |
| 4-add.c | Adds positive numbers and handles invalid input. |
| main.h | Contains function prototypes. |

## Compilation

Compile each program using:

    gcc -Wall -Werror -Wextra -pedantic -std=gnu89

Example:

    gcc -Wall -Werror -Wextra -pedantic -std=gnu89 4-add.c _putchar.c -o add
    ./add 1 2 3 4 5

Output:

    15

## Concepts

- Command-line arguments
- argc and argv
- String-to-integer conversion
- Input validation
- Integer arithmetic
- Output using _putchar
