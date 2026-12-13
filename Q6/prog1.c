#include <stdio.h>
#include <math.h>

int main(void)
{
    int count;
    double number;
    double minimum, maximum;
    double sum = 0.0;
    double sumOfSquares = 0.0;

    printf("Enter the number of values in the sequence? ");
    scanf("%d", &count);

    if (count <= 0) {
        printf("Please enter a count greater than zero.\n");
        return 1;
    }

    for (int i = 0; i < count; i++) {
        printf("Enter number %d: ", i + 1);
        scanf("%lf", &number);

        if (i == 0) {
            minimum = number;
            maximum = number;
        } else {
            if (number < minimum) {
                minimum = number;
            }
            if (number > maximum) {
                maximum = number;
            }
        }

        sum += number;
        sumOfSquares += number * number;
    }

    printf("Minimum = %.2f\n", minimum);
    printf("Maximum = %.2f\n", maximum);
    printf("Average = %.2f\n", sum / count);
    printf("RMS = %.2f\n", sqrt(sumOfSquares / count));

    return 0;
}