# Q2: Root of a Cubic Equation by the Bisection Method

Finds a real root of a cubic equation

```
f(x) = a*x^3 + b*x^2 + c*x + d = 0
```

using the bisection method.

## File

- `Ques2.c`

## How it works

1. Reads the coefficients `a`, `b`, `c`, `d`, an interval `[x1, x2]`, and the allowable error.
2. Checks that `f(x1)` and `f(x2)` have opposite signs. If not, no root is guaranteed in the interval and the program stops with a message.
3. Repeatedly takes the midpoint `x = (x1 + x2) / 2`, keeps the half of the interval where the sign change happens, and repeats.
4. Stops when the interval width `|x2 - x1|` is no more than the allowable error (or when `f(x)` is exactly 0), and prints the last midpoint as the approximate root.

## Compile and run

```
gcc Ques2.c -o Ques2 -lm
./Ques2          # Windows: Ques2.exe
```

## Sample run

Solving `x^3 - x - 2 = 0` in the interval `[1, 2]`:

```
Enter coefficients a, b, c and d:
1 0 -1 -2
Enter initial interval x1 and x2:
1 2
Enter allowable error:
0.0001
The approximate root is: 1.521423
```

If the interval does not contain a sign change (for example `[3, 4]` for the same equation), the output is:

```
Root does not lie in the given interval.
```
