#include <stdio.h>
#include <math.h>
#define PI 3.14159265358979323846
void sine(float f, float Ts, float sinn[], int n)
{
    for (int i = 0; i < n; i++)
    {
        float t = i * Ts;
        sinn[i] = sin(2 * PI * f * t);
    }

    return;
}
void cosine(float f, float Ts, float coss[], int n)
{
    for (int i = 0; i < n; i++)
    {
        float t = i * Ts;
        coss[i] = cos(2 * PI * f * t);
    }

    return;
}
int main()
{
    float f, Ts, t;
    int n;
    printf("Enter the given frequency for the wave: ");
    scanf("%f", &f);
    printf("\n");
    printf("Enter the given sample period for the wave: ");
    scanf("%f", &Ts);
    printf("\n");
    printf("Enter the desired sample number for the wave: ");
    scanf("%d", &n);
    if (1 / Ts < 2 * f || Ts <= 0 || n <= 0) // verifying the nyquist criteria
    {
        printf("This wave will be misrepresented and thus cant be shown");
        return 1;
    }
    float sinn[n];
    float coss[n];
    sine(f, Ts, sinn, n);   // function defined
    cosine(f, Ts, coss, n); // function defined
    printf("The sine output for a given frequency in a given sample is given by:\n");
    for (int i = 0; i < n; i++)
    {
        printf("sin(sample)[%d]: %.4f\n", i + 1, sinn[i]);
    }
    printf("\n");

    printf("The cosine output for a given frequency in a given sample is given by:\n");
    for (int i = 0; i < n; i++)
    {
        printf("cos(sample)[%d]: %.4f\n", i + 1, coss[i]);
    }

    // CODE TO TURN THE VALUES INTO A GRAPH USING EXCEL //

    FILE *fp = fopen("wave.csv", "w");
    if (fp == NULL)
    {
        printf("Could not open the file\n");
        return 1;
    }

    fprintf(fp, "t,sine,cosine\n");

    for (int i = 0; i < n; i++)
    {
        float t = i * Ts;
        fprintf(fp, "%.4f,%.4f,%.4f\n", t, sinn[i], coss[i]);
    }

    fclose(fp);
    printf("Data saved to wave.csv\n");

    return 0;
}
