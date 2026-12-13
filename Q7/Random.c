#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a[100], n, i;
    float sum = 0, mean, variance = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        a[i] = rand() % 100;
        printf("%d ", a[i]);
        sum = sum + a[i];
    }

    mean = sum / n;

    for(i = 0; i < n; i++)
    {
        variance = variance + (a[i] - mean) * (a[i] - mean);
    }

    variance = variance / n;

    printf("\nMean = %.2f", mean);
    printf("\nVariance = %.2f", variance);

    return 0;
}