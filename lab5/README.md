# Lab 5: Types of C Functions


## What I did

I wrote one program for each of the four types of C function.

## Files

| File | Type | Output |
|---|---|---|
| `function.c` | No arguments, no return value | `No arguments and No return!` |
| `argument.c` | No arguments, returns a value | `Got: 42` |
| `print_sum.c` | Has arguments, no return value | `Sum is: 8` |
| `add.c` | Has arguments, returns a value | `Result: 8` |

## How to run

```bash
for f in function argument print_sum add; do
    gcc $f.c -o $f && ./$f
done
```
