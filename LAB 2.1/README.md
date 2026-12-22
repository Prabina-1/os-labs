# Lab 2.1: Libraries, Linking and ELF

**Module:** ST5003CMD Operating Systems, Security, and Networks  
**Author:** Pravina Kumari Chaudhary  
**Environment:** Ubuntu 24.04 (WSL), GCC

## What I did

I wrote a program that prints its process ID, parent process ID and the time. I built it with static linking and with dynamic linking, compared their sizes and looked inside the program file.

## Files

| File | Description |
|---|---|
| `procinfo.c` | Prints PID, parent PID and current time |
| `procinfo_dynamic` | Dynamically linked build |
| `procinfo_static` | Statically linked build |

## Static vs dynamic

- **Static:** library code is copied into the program, so the file is bigger.
- **Dynamic:** the program uses shared libraries when it runs, so the file is smaller.

## How to run

```bash
gcc procinfo.c -o procinfo_dynamic
gcc -static procinfo.c -o procinfo_static
./procinfo_dynamic
ls -lh procinfo_dynamic procinfo_static
readelf -h procinfo_dynamic
ldd procinfo_dynamic
```
