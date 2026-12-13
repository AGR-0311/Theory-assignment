# Q6: Minimum, Maximum, Average and RMS of a Sequence

Reads a sequence of numbers and reports its minimum, maximum, average and root mean square (RMS) value.

## File

- `prog1.c`

## How it works

1. Asks how many values are in the sequence (must be greater than zero).
2. Reads the values one by one, keeping track of the minimum, the maximum, the running sum and the running sum of squares.
3. Prints:
   - Minimum
   - Maximum
   - Average = `sum / count`
   - RMS = `sqrt(sum of squares / count)`

## Compile and run

```
gcc prog1.c -o prog1 -lm
./prog1          # Windows: prog1.exe
```

## Sample run

```
Enter the number of values in the sequence? 5
Enter number 1: 4
Enter number 2: 8
Enter number 3: 15
Enter number 4: 16
Enter number 5: 23
Minimum = 4.00
Maximum = 23.00
Average = 13.20
RMS = 14.76
```

If the count is zero or negative, the program prints `Please enter a count greater than zero.` and exits.
