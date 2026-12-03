#include <stdio.h>
#include <math.h>

#define MAX 100
void rankArray(float a[], float rank[], int n){
    for(int i=0;i<n;i++){
        rank[i] =1;
        for(int j=0;j<n;j++){
            if(a[j] < a[i]) {
                rank[i]++;
            }
         }
    }
 }

double spearman(float x[], float y[], int n) {
    float rank_x[MAX], rank_y[MAX];
    rankArray(x, rank_x, n);
    rankArray(y, rank_y, n);

    float sum_d2 = 0;
    for(int i=0;i<n;i++) {
        float d = rank_x[i] - rank_y[i];
        sum_d2 += d * d;
    }

    return 1 - (6 * sum_d2) / (n * (n * n - 1));

}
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
double kendall(float x[],float y[], int n) {
    int concordant = 0, discordant = 0;
    for(int i=0;i<n-1;i++) {
        for(int j=i+1;j<n;j++) {
            float dx = x[i] - x[j];
            float dy = y[i] - y[j];
            if(dx * dy > 0) {
                concordant++;
            } else if(dx * dy < 0) {
                discordant++;
            }
        }
    }
    int total_pairs = n * (n - 1) / 2;
    return (double)(concordant - discordant) / total_pairs;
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

    /*printf("\nFirst Sequence: ");
    for(i=0;i< n;i++) {
        printf("%.2f", x[i]);
    }

    printf("\nSecond Sequence: ");

    for(i=0;i<n;i++) {
        printf("%.2f ",y[i]);
    } */
    printf("\n");
    double r;
   /*r= karl(x,y,n);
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
    }*/
   //r = spearman(x,y,n);
   r = kendall(x,y,n);
   printf("\nKendall's rank correlation coefficient: %.4f\n", r);


    return 0;
}