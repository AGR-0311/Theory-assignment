# Q1: Solving a System of Linear Equations (3 x 3)

Two programs that solve a system of three linear equations in three unknowns (x1, x2, x3), each using a different method.

## Files

| File | Method |
|------|--------|
| `Q1_method1.c` | Gaussian elimination with row pivoting and back substitution |
| `Q1_method2.c` | Cramer's rule (determinants) |

## How it works

**Method 1: Gaussian elimination**
1. Reads the 3 x 4 augmented matrix `[A | b]`.
2. For each column, picks the row with the largest absolute value as the pivot and swaps it into place.
3. Eliminates the entries below the pivot to get an upper triangular matrix.
4. Finds x3, x2, x1 by back substitution.

**Method 2: Cramer's rule**
1. Reads the 3 x 3 coefficient matrix `A` and the 3 constants `b`.
2. Computes the determinant `D` of `A`.
3. For each unknown, replaces that column of `A` with `b`, takes its determinant `Dk`, and gives `xk = Dk / D`.

Both programs print `No unique solution exists.` when the pivot or the determinant is (almost) zero, that is, smaller than `1e-9`.

## Compile and run

```
gcc Q1_method1.c -o Q1_method1 -lm
gcc Q1_method2.c -o Q1_method2 -lm
```
Run with `./Q1_method1` (Linux/macOS) or `Q1_method1.exe` (Windows). Method 2 runs the same way.

## Input format

- **Method 1:** three lines, one per equation. Each line has the 3 coefficients followed by the constant.
- **Method 2:** first the 9 coefficients of the matrix (row by row), then the 3 constants.

## Sample run

System solved:

```
 2x1 +  x2 -  x3 =   8
-3x1 -  x2 + 2x3 = -11
-2x1 +  x2 + 2x3 =  -3
```

**Method 1**
```
Enter the elements of the augmented matrix (3x4):
Enter coefficient of equation 1 and its constant: 2 1 -1 8
Enter coefficient of equation 2 and its constant: -3 -1 2 -11
Enter coefficient of equation 3 and its constant: -2 1 2 -3

Solution
x1 = 2.000000
x2 = 3.000000
x3 = -1.000000
```

**Method 2**
```
Enter the coefficient matrix:
2 1 -1
-3 -1 2
-2 1 2
Enter the constant matrix:
8 -11 -3

Solution
x1 = 2.000000
x2 = 3.000000
x3 = -1.000000
```
