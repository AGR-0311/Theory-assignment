# Q5: Sampling Sine and Cosine Waves

Generates samples of a sine wave and a cosine wave of a given frequency, prints them, and saves them to a CSV file so they can be plotted as a graph in Excel.

## File

- `thoeryproject.c`

## How it works

The program asks for:
- the frequency `f` of the wave (in Hz),
- the sample period `Ts` (time between two samples, in seconds),
- the number of samples `n`.

For each sample `i = 0 ... n-1` it calculates the time `t = i * Ts` and then:

```
sine[i]   = sin(2 * pi * f * t)
cosine[i] = cos(2 * pi * f * t)
```

**Nyquist check:** a wave is sampled correctly only if the sampling rate `1/Ts` is at least `2 * f`. If it is not (or if `Ts` or `n` is not positive), the program prints a warning that the wave will be misrepresented.

The values are printed on the screen and also written to `wave.csv` in the folder where the program is run.

## Compile and run

```
gcc thoeryproject.c -o thoeryproject -lm
./thoeryproject          # Windows: thoeryproject.exe
```

## Sample run

`f = 1 Hz`, `Ts = 0.25 s`, `n = 5`:

```
Enter the given frequency for the wave: 1

Enter the given sample period for the wave: 0.25

Enter the desired sample number for the wave: 5
The sine output for a given frequency in a given sample is given by:
sin(sample)[1]: 0.0000
sin(sample)[2]: 1.0000
sin(sample)[3]: 0.0000
sin(sample)[4]: -1.0000
sin(sample)[5]: -0.0000

The cosine output for a given frequency in a given sample is given by:
cos(sample)[1]: 1.0000
cos(sample)[2]: 0.0000
cos(sample)[3]: -1.0000
cos(sample)[4]: -0.0000
cos(sample)[5]: 1.0000
Data saved to wave.csv
```

`wave.csv`:
```
t,sine,cosine
0.0000,0.0000,1.0000
0.2500,1.0000,0.0000
0.5000,0.0000,-1.0000
0.7500,-1.0000,-0.0000
1.0000,-0.0000,1.0000
```

## Plotting in Excel

Open `wave.csv` in Excel, select all three columns, then use **Insert -> Scatter (Smooth Lines)** to see both waves.
