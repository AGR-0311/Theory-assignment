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

double forward(int choice, double x, double h) {
    return (calculateFunction(choice, x + h) - calculateFunction(choice, x)) / h;
}

double backward(int choice, double x, double h) {
    return (calculateFunction(choice, x) - calculateFunction(choice, x - h)) / h;
}

double central(int choice, double x, double h) {
    return (calculateFunction(choice, x + h) - calculateFunction(choice, x - h)) / (2 * h);
}

int main() {
    int choice;
    double x, h;

    printf("==========================================\n");
    printf("\t NUMERICAL DIFFERENTIATION \t \n");
    printf("\t FINITE DIFFERENCE METHOD \t \n");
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

    double forwardResult = forward(choice, x, h);
    double backwardResult = backward(choice, x, h);
    double centralResult = central(choice, x, h);

    printf("Forward Difference: %.8lf\n", forwardResult);
    printf("Backward Difference: %.8lf\n", backwardResult);
    printf("Central Difference: %.8lf\n", centralResult);

    return 0;
}