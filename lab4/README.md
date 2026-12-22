# Lab 4: Data Types and Memory


## What I did

I measured the size of C data types and printed the addresses of different variables to see where they are stored in memory.

## Files

| File | Description |
|---|---|
| `datatype.c` | Prints the size of each data type |
| `address.c` | Prints addresses of global, static, local and heap variables |

## Data type sizes (64-bit Linux)

| Type | Size |
|---|---|
| `char` | 1 byte |
| `int` | 4 bytes |
| `float` | 4 bytes |
| `double` | 8 bytes |
| `long` | 8 bytes |
| pointer | 8 bytes |

## Where variables are stored

- Global and static variables: Data/BSS
- Local variables: Stack
- Memory from `malloc()`: Heap

## How to run

```bash
gcc datatype.c -o datatype
./datatype
gcc address.c -o address
./address
```

Addresses change each time the program runs.
