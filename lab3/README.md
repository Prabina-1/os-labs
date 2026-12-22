# Lab 3: Investigating Process Lifecycles and OS Interaction

**Module:** ST5003CMD Operating Systems, Security, and Networks  
**Author:** Pravina Kumari Chaudhary  
**Environment:** Ubuntu 24.04 (WSL), GCC

## Objective

To see how a C program behaves as a process managed by the Linux kernel: how long it stays alive, how it can find its own identity, how it reads input, and how it reports success or failure back to the shell.

## Files

| File | Description |
|---|---|
| `task1_alive.c` | Long-running process that loops for 30 seconds using `sleep()` |
| `task2_identity.c` | Prints its own PID and its parent's PID using `getpid()` and `getppid()`, then sleeps for 20 seconds |
| `task3_exit.c` | Returns exit code 0 for a positive number and 1 otherwise |
| `task4_input.c` | Reads a name from standard input and prints a greeting |
| `task5_control.c` | Prints its PID, asks whether to continue, then returns 0 or 1 |

## What I did in each task

**Task 1: The long-running process.** The program prints a start message, waits 30 seconds and then prints a finish message. Because it stays alive, I could run it in the background and find it with `ps` while it was still running.

**Task 2: Process identity.** Every process has a Process ID (PID) and a Parent Process ID (PPID). The program prints both, and I compared them with `ps` output. The parent is normally the shell that started the program.

**Task 3: Exit codes.** The program returns 0 (success) or 1 (failure) depending on the number entered. I checked the value with `echo $?`.

**Task 4: Standard input.** The program reads a string from the keyboard with `scanf()` and uses it in a greeting.

**Task 5: Conditional execution.** The program prints its PID and asks for 1 (continue) or 0 (stop). If the answer is 1 it sleeps for 5 seconds and exits with 0. Otherwise it exits with 1.

## How to compile and run

```bash
gcc task1_alive.c -o task1
./task1 &              # run in the background
ps aux | grep task1    # monitor the running process
```

```bash
gcc task2_identity.c -o task2
./task2
```

```bash
gcc task3_exit.c -o task3
./task3
echo $?                # show the exit code
```

```bash
gcc task4_input.c -o task4
./task4
```

```bash
gcc task5_control.c -o task5
./task5
echo $?
```

## Key points

- A process is a program that is currently running.
- `getpid()` and `getppid()` ask the kernel for the process IDs.
- The exit code is how a process reports its result to the shell.
