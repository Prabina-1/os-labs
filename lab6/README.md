# Lab 6: Creating Processes

## What I did

I used `fork()` to create three child processes. Each child adds two numbers. The parent uses `wait()` to wait until all three are finished.

## Files

| File | Description |
|---|---|
| `process_approach.c` | Parent creates three children that each add two numbers |

## The three children

| Child | Calculation |
|---|---|
| 1 | 10 + 5 = 15 |
| 2 | 50 + 25 = 75 |
| 3 | 100 + 200 = 300 |

## What I learned

- `fork()` makes a copy of the running process.
- `wait()` makes the parent wait for a child.
- The children run at the same time, so their output order can change.

## How to run

```bash
gcc process_approach.c -o process_approach
./process_approach
```
