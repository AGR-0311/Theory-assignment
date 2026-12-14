#include <stdio.h>
#include <math.h>

#define MAX 100
double karl(float x[], float y[], int n) {

    float sum_x = 0, sum_y = 0, sum_xy = 0, sum_x2 = 0, sum_y2 = 0;
    for(int i=0;i<n;i++) {
        sum_x += x[i];
        sum_y += y[i];
        sum_xy += x[i] * y[i];
        sum_x2 += x[i] * x[i];
        sum_y2 += y[i] * y[i];
    }
    float numerator = n*sum_xy - sum_x * sum_y;
    float denominator = sqrt((n*sum_x2 - sum_x*sum_x) * (n*sum_y2 - sum_y*sum_y));
    if(denominator == 0) {
        return NAN; // Avoid division by zero
    }
    return numerator / denominator;
}
int main() {

    int n,i;
    float x[MAX],y[MAX];

    printf("Enter the number of observations: ");
    scanf("%d", &n);

    if(n < 2 || n > MAX) {
        printf("Invalid number of observations. Please enter a value between 2 and %d.\n", MAX);
        return 0;
    }

    printf("Enter the first sequence:\n");

    for(i=0;i<n;i++) {
        scanf("%f", &x[i]);
    }

    printf("Enter the second sequence:\n");

    for(i=0;i<n;i++) {
        scanf("%f", &y[i]);
    }

    printf("\nFirst Sequence: ");
    for(i=0;i< n;i++) {
        printf("%.2f", x[i]);
    }

    printf("\nSecond Sequence: ");

    for(i=0;i<n;i++) {
        printf("%.2f ",y[i]);
    } 
    printf("\n");
    double r;
   r= karl(x,y,n);
    if(isnan(r)) {
        printf("\nCorrelation coefficient is undefined (division by zero).\n");
    } else {
        printf("\nKarl Pearson's correlation coefficient: %.4f\n", r);
        if(r > 0) {
            printf("Positive correlation\n");
        } else if(r < 0) {
            printf("Negative correlation\n");
        } else {
            printf("No correlation\n");
        }
    }


    return 0;
}