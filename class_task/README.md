# Class Task: Thread Creation and Race Conditions

## What I did

I wrote two programs with POSIX threads that share data without any protection (no mutex). In both, the final result is wrong because the threads interfere with each other. This is called a **race condition**. `pthread_join()` is used only so that `main` waits for the threads to finish.

## Files

| File | Description |
|---|---|
| `race_condition1.c` | A bank balance changed by two threads at the same time |
| `race_condition2.c` | Three threads writing into a shared log buffer |

## Question 1: Bank account

The balance starts at 1000. One thread deposits 10, 100,000 times. Another thread withdraws 10, 100,000 times. The final balance should be **1000**.

**My result:** `Final balance: 769960`

**Why:** `bank_balance += 10` looks like one step, but the CPU does three: load the value into a register, change it, and store it back. If the OS switches threads between these steps, one thread overwrites the other's change and updates are lost.

| What happens | Balance in memory |
|---|---|
| Depositor reads 1000 and works out 1010 | 1000 |
| OS switches to the withdrawer | 1000 |
| Withdrawer reads 1000 and writes 990 | 990 |
| Depositor continues and writes 1010 | 1010 |

The withdrawal has disappeared. The result also changes from run to run, because it depends on how the OS schedules the threads.

## Question 2: Shared log buffer

Three threads each write their ID (`1`, `2` or `3`) into a shared buffer 5 times. `log_index` should end at **15**.

**My result:** `log_buffer: 33333` and `log_index : 5`

**Why:** each thread reads `log_index`, waits (`usleep(100)`) and then writes. In that gap the other threads read the same index, so they write to the same slot and overwrite each other. Ten entries were lost. `usleep` only makes the race easier to see. It is not synchronization.

## Why fork() would prevent these races

Threads share one data section, so they use the same global variables. `fork()` creates a separate process with its own memory, so each child would change only its own copy. The race goes away, but so does the sharing. To share data again, the processes would need shared memory, and that would need synchronization too.

## What I learned

- A race condition happens when threads change the same data without synchronization.
- One line of C can take several CPU steps, and the OS can switch threads between them.
- The program compiles without errors but still gives wrong results.
- A mutex would be the next step to fix both programs.

## How to run

```bash
gcc race_condition1.c -o race_condition1
./race_condition1

gcc race_condition2.c -o race_condition2
./race_condition2
```

The output is different each time you run them.
