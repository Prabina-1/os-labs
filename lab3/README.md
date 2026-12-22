# Lab 3: Processes

## What I did

I wrote five programs to see how a running program (a process) works in Linux: how long it lives, its ID, its input and its exit code.

## Files

| File | Description |
|---|---|
| `task1_alive.c` | Stays running for 30 seconds |
| `task2_identity.c` | Prints its PID and parent PID |
| `task3_exit.c` | Returns 0 for a positive number, otherwise 1 |
| `task4_input.c` | Reads a name and prints a greeting |
| `task5_control.c` | Continues or exits based on my choice |

## How to run

```bash
gcc task1_alive.c -o task1
./task1 &
ps aux | grep task1
```

```bash
gcc task3_exit.c -o task3
./task3
echo $?
```

The other tasks are compiled the same way.

## What I learned

- A process is a program that is running.
- `getpid()` and `getppid()` give the process IDs.
- The exit code tells the shell if the program worked.
