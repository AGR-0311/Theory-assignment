# Q7: Mean and Variance of Random Numbers

Generates `n` random integers between 0 and 99 and calculates their mean and variance.

## File

- `Random.c`

## How it works

1. Asks for the number of elements `n` (the array holds at most 100 values).
2. Fills the array with `rand() % 100`, printing each number as it is generated.
3. Calculates the mean: `sum / n`.
4. Calculates the variance: `sum of (x - mean)^2 / n` (population variance).

## Compile and run

```
gcc Random.c -o Random
./Random          # Windows: Random.exe
```

## Sample run

```
Enter number of elements: 10
83 86 77 15 93 35 86 92 49 21
Mean = 63.70
Variance = 843.81
```

## Notes

- The program does not call `srand()`, so `rand()` produces the same sequence every time it is run. The numbers above come from a Linux (glibc) system. On Windows the sequence is different, but it is still the same on every run. Adding `srand(time(NULL));` (with `#include <time.h>`) would give different numbers each run.
- Keep `n` at 100 or below, since the array has room for only 100 values.
