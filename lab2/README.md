# Lab 2: C Programming Basics, Compilation Stages and Exit Status


This lab covers C program structure, user input, the four stages of compilation and exit status.

## Files

| File | Description |
|---|---|
| `hello.c` | Prints `Hello, World!` and returns 0 |
| `hello_error.c` | Prints the same message and returns 1 |
| `input.c` | Reads a number and prints it |
| `userinfo.c` | Reads and prints name, age and height |
| `success.c` | Prints a success message and returns 1 |
| `return50.c` | Returns exit status 50 |

## How to compile and run

```bash
gcc hello.c -o hello
./hello
echo $?                     # show the exit status
```

**Compilation stages**
```bash
gcc -E hello.c -o hello.i   # preprocessing
gcc -S hello.i -o hello.s   # compilation
gcc -c hello.s -o hello.o   # assembly
gcc hello.o -o hello        # linking
```
