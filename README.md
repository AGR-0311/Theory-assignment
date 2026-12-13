# Theory Assignment (C Programming)

Solutions to the theory assignment on C programming given by Sambit Sir. The repository has 8 questions, and each question has its own folder with the source code and a README that explains the problem, the method, how to run it, and a sample run.

Most of the programs are small numerical-methods programs: solving equations, differentiation, integration, signal sampling and statistics.

## Questions

| # | Folder | Topic | Source file(s) |
|---|--------|-------|----------------|
| 1 | [Q1](Q1) | Solving 3 linear equations (Gaussian elimination and Cramer's rule) | `Q1_method1.c`, `Q1_method2.c` |
| 2 | [Q2](Q2) | Root of a cubic equation by the bisection method | `Ques2.c` |
| 3 | [Q3](Q3) | Numerical differentiation (finite differences and Richardson extrapolation) | `Q3_1.c`, `Q3_2.c` |
| 4 | [Q4](Q4) | Numerical integration by Simpson's 1/3 rule | `run2.c` |
| 5 | [Q5](Q5) | Sampling sine and cosine waves and saving them to a CSV file | `thoeryproject.c` |
| 6 | [Q6](Q6) | Minimum, maximum, average and RMS of a sequence | `prog1.c` |
| 7 | [Q7](Q7) | Mean and variance of random numbers | `Random.c` |
| 8 | [Q8](Q8) | Rank correlation (Kendall, Spearman) and Pearson correlation | `Q8.c` |

## Requirements

- A C compiler such as GCC (MinGW on Windows, or `gcc` on Linux and macOS)
- No other libraries are needed. The programs use only the standard library and `math.h`.

## How to compile and run

Open a terminal inside the folder of the question you want to run.

**Windows (MinGW / GCC)**
```
gcc file_name.c -o file_name
file_name.exe
```

**Linux / macOS**
```
gcc file_name.c -o file_name -lm
./file_name
```

The `-lm` flag links the math library. It is required on Linux and macOS for programs that use `math.h`. Replace `file_name` with the actual source file, for example `Ques2`.

## Repository structure

```
Theory-assignment/
├── README.md
├── Q1/   Q1_method1.c, Q1_method2.c
├── Q2/   Ques2.c
├── Q3/   Q3_1.c, Q3_2.c
├── Q4/   run2.c
├── Q5/   thoeryproject.c
├── Q6/   prog1.c
├── Q7/   Random.c
└── Q8/   Q8.c
```

## Author

Arpit Gaurav Rath ([@AGR-0311](https://github.com/AGR-0311))
