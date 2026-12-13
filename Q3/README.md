# Q3: Numerical Differentiation

Two programs that approximate the derivative of a function at a point `x` using a step size `h`.

## Files

| File | Method |
|------|--------|
| `Q3_1.c` | Forward, backward and central finite differences |
| `Q3_2.c` | Central difference with Richardson extrapolation |

## Functions available

Both programs let you choose one of five functions:

| Choice | Function |
|--------|----------|
| 1 | x^2 |
| 2 | x^3 |
| 3 | sin(x) |
| 4 | cos(x) |
| 5 | e^x |

## Formulas used

**Q3_1: finite differences**
- Forward: `(f(x + h) - f(x)) / h`
- Backward: `(f(x) - f(x - h)) / h`
- Central: `(f(x + h) - f(x - h)) / (2h)`

**Q3_2: Richardson extrapolation**
- Computes the central difference with step `h` and with step `h/2`, then combines them:
  `D = (4 * D(h/2) - D(h)) / 3`
- This cancels the leading error term and gives a more accurate result than either central difference alone.

Input is validated: the choice must be 1 to 5 and `h` must be positive.

## Compile and run

```
gcc Q3_1.c -o Q3_1 -lm
gcc Q3_2.c -o Q3_2 -lm
```
Run with `./Q3_1` and `./Q3_2` (Windows: `Q3_1.exe`, `Q3_2.exe`).

## Sample runs

**Q3_1**: derivative of `x^2` at `x = 3` with `h = 0.01` (exact answer: 6)
```
Enter your choice (1-5): 1
Enter the value of x: 3
Enter the step size h: 0.01

value of x: 3.0000
step size h: 0.010000
Forward Difference: 6.01000000
Backward Difference: 5.99000000
Central Difference: 6.00000000
```

**Q3_2**: derivative of `sin(x)` at `x = 1` with `h = 0.1` (exact answer: cos(1) = 0.54030231)
```
Enter your choice (1-5): 3
Enter the value of x: 1
Enter the step size h: 0.1

value of x: 1.0000
step size h: 0.100000
Central Difference Approximation (h): 0.53940225
Central Difference Approximation (h/2): 0.54007721
Richardson Extrapolation Approximation: 0.54030219
```

The Richardson value is much closer to the exact derivative than either central difference.
