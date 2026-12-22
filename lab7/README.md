# Lab 7: Process Control Block


## What I did

I made a C `struct` that works like a Process Control Block (PCB), the record an operating system keeps for each process. I stored three of them in a table and printed it.

## Files

| File | Description |
|---|---|
| `struct_PCB.c` | Creates and prints a table of three processes |

## PCB fields

| Field | Meaning |
|---|---|
| `pid` | Process ID |
| `state` | R = Ready, X = Running, W = Waiting |
| `pc` | Program counter |
| `cpu_registers` | Saved CPU registers |
| `burst_time` | CPU time needed |

## How to run

```bash
gcc struct_PCB.c -o struct_PCB
./struct_PCB
```
