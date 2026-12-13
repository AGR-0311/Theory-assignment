#include <stdio.h>
#include <math.h>

// Alag-alag functions define kiye hain khelne ke liye
double f1(double x) { return (x * x * x) + 2.0 * (x * x) + 1.0; } // Cubic polynomial
double f2(double x) { return sin(x); }                             // Trigonometric
double f3(double x) { return exp(-(x * x)); }                      // Gaussian bell curve
double f4(double x) { return 1.0 / (1.0 + x * x); }                // Rational (pi/4 wala)

// Ye helper function user ki choice ke hisab se sahi formula chalayega
double evaluate(int choice, double x) {
    if (choice == 1) return f1(x);
    if (choice == 2) return f2(x);
    if (choice == 3) return f3(x);
    if (choice == 4) return f4(x);
}

int main() {
    int choice, n;
    double a, b, h, sum, result;

    printf("=== Simpson's 1/3 Rule Integration ===\n");
    printf("Choose a function to play with:\n");
    printf("  1. f(x) = x^3 + 2x^2 + 1\n");
    printf("  2. f(x) = sin(x)\n");
    printf("  3. f(x) = e^(-x^2)\n");
    printf("  4. f(x) = 1 / (1 + x^2)\n");
    printf("Enter choice (1-4): ");
    scanf("%d", &choice);

    if (choice < 1 || choice > 4) {
        printf("Error: 1 se 4 ke beech mein select karo!\n");
        return 1;
    }

    printf("Enter lower limit (a): ");
    scanf("%lf", &a);

    printf("Enter upper limit (b): ");
    scanf("%lf", &b);

    printf("Enter number of subintervals (must be even): ");
    scanf("%d", &n);

    // Simpson's 1/3 rule ke liye 'n' even hona zaroori hai
    if (n <= 0 || n % 2 != 0) {
        printf("Error: n hamesha positive EVEN number hona chahiye (jaise 4, 8, 16)!\n");
        return 1;
    }

    // Step 1: Width nikal
    h = (b - a) / n;

    // Step 2: Pehla aur aakhri point jod
    sum = evaluate(choice, a) + evaluate(choice, b);

    // Step 3: Odd indices (1, 3, 5...) ko 4 se multiply karke add kar
    for (int i = 1; i < n; i += 2) {
        sum += 4.0 * evaluate(choice, a + i * h);
    }

    // Step 4: Even indices (2, 4, 6...) ko 2 se multiply karke add kar
    for (int i = 2; i < n - 1; i += 2) {
        sum += 2.0 * evaluate(choice, a + i * h);
    }

    // Step 5: Final (h/3) se multiply
    result = (h / 3.0) * sum;

    printf("\nApproximate Integral = %.8f\n", result);

    return 0;
}