#include <stdio.h>
#include <math.h>

double calculateFunction(int choice, double x) {
    switch (choice) {
        case 1:
            return x * x; // Square function
        case 2:
            return x*x*x; // Square root function
        case 3:
            return sin(x);
        case 4:
            return cos(x);
        case 5:
            return exp(x);
        default:
            return 0;
    }
}

double central(int choice, double x, double h) {
    return (calculateFunction(choice, x + h) - calculateFunction(choice, x - h)) / (2 * h);
}

double richardsonExtrapolation(int choice, double x, double h) {
    double c1 = central(choice, x, h);
    double c2 = central(choice, x, h / 2);
    return (4 * c2 - c1) / 3;
}
int main() {
    int choice;
    double x, h;
    double c1,c2,improvedDerivative;

    printf("==========================================\n");
    printf("\t    NUMERICAL DIFFERENTIATION \t \n");
    printf("\t RICHARDSON EXTRAPOLATION METHOD \t \n");
    printf("==========================================\n");

    printf("Select a function to differentiate:\n");
    printf("1. Square function (x^2)\n");
    printf("2. Cube function (x^3)\n");
    printf("3. Sine function (sin(x))\n");
    printf("4. Cosine function (cos(x))\n");
    printf("5. Exponential function (exp(x))\n");
    printf("Enter your choice (1-5): ");
    if(scanf("%d", &choice) != 1 || choice < 1 || choice > 5) {
        printf("Invalid choice. Please select a number between 1 and 5.\n");
        return 1;
    }

    printf("You selected option %d.\n", choice);

    printf("Enter the value of x: ");

    if(scanf("%lf", &x) != 1) {
        printf("Invalid input for x.\n");
        return 1;
    }

    printf("Enter the step size h: ");
    if(scanf("%lf", &h) != 1 || h <= 0) {
        printf("Step size must be a positive number.\n");
        return 1;
    }
    printf("\n========================================\n");
    printf("\t \t RESULTS \t \t \n");
    printf("========================================\n");

    printf("value of x: %.4lf\n", x);
    printf("step size h: %.6lf\n", h);

    c1 = central(choice, x, h);
    c2 = central(choice, x, h / 2);
    improvedDerivative = richardsonExtrapolation(choice, x, h);
    
    printf("Central Difference Approximation (h): %.8lf\n", c1);
    printf("Central Difference Approximation (h/2): %.8lf\n", c2);
    printf("Richardson Extrapolation Approximation: %.8lf\n", improvedDerivative);

    return 0;
}