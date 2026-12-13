# Q4: Numerical Integration by Simpson's 1/3 Rule

Approximates a definite integral `integral of f(x) dx` from `a` to `b` using Simpson's 1/3 rule.

## File

- `run2.c`

## Functions available

| Choice | f(x) |
|--------|------|
| 1 | x^3 + 2x^2 + 1 |
| 2 | sin(x) |
| 3 | e^(-x^2) |
| 4 | 1 / (1 + x^2) |

## How it works

The interval `[a, b]` is split into `n` equal subintervals of width `h = (b - a) / n`. The integral is approximated as:

```
(h / 3) * [ f(a) + 4*(f1 + f3 + f5 + ...) + 2*(f2 + f4 + f6 + ...) + f(b) ]
```

where `fi = f(a + i*h)`. Simpson's 1/3 rule needs an **even** number of subintervals, so the program rejects `n` if it is zero, negative or odd.

## Compile and run

```
gcc run2.c -o run2 -lm
./run2          # Windows: run2.exe
```

## Sample runs

**Integral of sin(x) from 0 to pi, n = 10** (exact answer: 2)
```
Enter choice (1-4): 2
Enter lower limit (a): 0
Enter upper limit (b): 3.14159265358979
Enter number of subintervals (must be even): 10

Approximate Integral = 2.00010952
```

**Integral of 1 / (1 + x^2) from 0 to 1, n = 8** (exact answer: pi/4 = 0.78539816)
```
Enter choice (1-4): 4
Enter lower limit (a): 0
Enter upper limit (b): 1
Enter number of subintervals (must be even): 8

Approximate Integral = 0.78539813
```
