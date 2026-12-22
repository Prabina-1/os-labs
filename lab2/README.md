# Lab 2: C Programming Basics

## What I did

I wrote small C programs that print text, read input and return a value. I also compiled `hello.c` step by step and checked each program's exit status.

## Files

| File | Description |
|---|---|
| `hello.c` | Prints `Hello, World!` and returns 0 |
| `hello_error.c` | Same output, but returns 1 |
| `input.c` | Reads a number and prints it |
| `userinfo.c` | Reads name, age and height and prints them |
| `success.c` | Prints a success message and returns 1 |
| `return50.c` | Returns 50 |

## Compilation stages

1. Preprocessing (`gcc -E`): handles `#include`.
2. Compilation (`gcc -S`): turns C into assembly.
3. Assembly (`gcc -c`): turns assembly into an object file.
4. Linking (`gcc`): makes the final program.

## Exit status

The number a program returns is its exit status. 0 means success. Any other number means failure or a special result. I checked it with `echo $?`.

## How to run

```bash
gcc hello.c -o hello
./hello
echo $?
```
