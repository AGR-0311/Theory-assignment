# Q8: Rank Correlation (Kendall, Spearman) and Pearson Correlation

Measures how strongly two sequences of observations are related. The file contains three correlation functions, and `main` currently runs **Kendall's rank correlation**.

## File

- `Q8.c`

## Functions in the code

| Function | Measures | Formula |
|----------|----------|---------|
| `kendall()` | Kendall's rank correlation | `(concordant - discordant) / (n(n-1)/2)` |
| `spearman()` | Spearman's rank correlation | `1 - 6 * sum(d^2) / (n(n^2 - 1))`, where `d` is the difference between the ranks of each pair |
| `karl()` | Karl Pearson's correlation coefficient | `(n*sum(xy) - sum(x)*sum(y)) / sqrt((n*sum(x^2) - (sum(x))^2) * (n*sum(y^2) - (sum(y))^2))` |

For Kendall's coefficient, a pair of observations is *concordant* if both sequences move in the same direction and *discordant* if they move in opposite directions. Tied pairs count as neither.

## Choosing which coefficient to run

In `main`, Kendall's coefficient is active. The Pearson and Spearman calls are commented out. To run one of them instead, uncomment its lines in `main` (and comment out the `r = kendall(x,y,n);` line).

## Compile and run

```
gcc Q8.c -o Q8 -lm
./Q8          # Windows: Q8.exe
```

## Input

- The number of observations `n` (between 2 and 100)
- The first sequence (`n` numbers)
- The second sequence (`n` numbers)

## Sample run

```
Enter the number of observations: 5
Enter the first sequence:
1 2 3 4 5
Enter the second sequence:
5 6 7 8 7


Kendall's rank correlation coefficient: 0.7000
```

Of the 10 pairs, 8 are concordant, 1 is discordant and 1 is tied, so the coefficient is `(8 - 1) / 10 = 0.7`.
