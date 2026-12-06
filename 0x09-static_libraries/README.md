# 0x09. Static Libraries

## Description

This project demonstrates how to create and use static libraries in C programming.

A static library is an archive of object files that can be linked with a program during the linking stage.

## Files

### Task 0: Create a static library

- `libmy.a` – Static library containing the required C functions.
- `main.h` – Header file containing all function prototypes.
- C source files – Implementations of the functions included in the library.

### Task 1: Create a script

- `create_static_lib.sh` – Shell script that compiles all C source files in the current directory and creates a static library named `liball.a`.

## Functions

The library contains implementations of:

- `_putchar`
- `_islower`
- `_isalpha`
- `_abs`
- `_isupper`
- `_isdigit`
- `_strlen`
- `_puts`
- `_strcpy`
- `_atoi`
- `_strcat`
- `_strncat`
- `_strncpy`
- `_strcmp`
- `_memset`
- `_memcpy`
- `_strchr`
- `_strspn`
- `_strpbrk`
- `_strstr`

## Compilation

Compile the source files into object files:

```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -c *.c
```

Create the static library:

```bash
ar -rc libmy.a *.o
ranlib libmy.a
```

## Using the library

Include the header file in your C program and link against the library:

```bash
gcc main.c -L. -lmy -o program
```

Run the executable:

```bash
./program
```

## Script usage

Make the script executable and run it:

```bash
chmod +x create_static_lib.sh
./create_static_lib.sh
```

The script creates `liball.a` from all C source files in the current directory.

## Author

Thomas Cyril Elorm Oforikumah
