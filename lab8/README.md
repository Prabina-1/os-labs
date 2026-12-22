# Lab 8: POSIX Threads


## What I did

I wrote six programs that use threads and noted what happened in each one.

## Files and results

| File | What it does | Result |
|---|---|---|
| `scenario1.c` | Creates a thread, no join | Only the main message printed, because main ended first |
| `scenario2.c` | Adds `pthread_join()` | Both messages printed |
| `scenario3.c` | Main and thread both loop 5 times | Output was mixed, and the run took about 5 seconds |
| `scenario4.c` | Passes a value to a thread | `Value is 10` |
| `scenario5.c` | Two tasks, one after the other | `100000010` and `100000100` |
| `scenario6.c` | Same two tasks in two threads | Same values, finish order not fixed |

## What I learned

- `pthread_create()` starts a thread.
- `pthread_join()` makes main wait for the thread.
- The order of thread output is decided by the scheduler.
- Data is passed to a thread with a `void*` pointer.

## How to run

```bash
gcc scenario1.c -o scenario1
./scenario1
```

Use the same commands for scenarios 2 to 6.
