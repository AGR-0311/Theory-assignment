#include <stdio.h>
#include <math.h>

#define N 3
int main() {
    double a[N][N+1];
    printf("Enter the elements of the augmented matrix (3x4):\n");
    for(int i=0;i<N;i++){
        printf("Enter coefficient of equation %d and its constant: ", i+1);

        for(int j=0;j<N+1;j++){
            scanf("%lf", &a[i][j]);
        }
    }

    for(int i=0;i<N;i++){
        int pivot = 1;
        for(int k=i+1;k<N;k++){
            if(fabs(a[k][i])>fabs(a[pivot][i]))
                pivot = k;
        }

        if(fabs(a[pivot][i]) < 1e-9){
            printf("No unique solution exists.\n");
            return 0;
        }

        if(pivot != i){
            for(int j=0;j<=N;j++){
                double temp = a[i][j];
                a[i][j] = a[pivot][j];
                a[pivot][j] = temp;
            }
        }

        for(int k=i+1;k<N;k++){
            double factor = a[k][i] / a[i][i];
            for(int j=i;j<=N;j++){
                a[k][j] -= factor * a[i][j];
            }
        }
    }

    double x[N];

    for(int i=N-1;i>=0;i--){
        x[i] = a[i][N];
        for(int j=i+1;j<N;j++){
            x[i] -= a[i][j] * x[j];
        }
        x[i] /= a[i][i];
    }

    printf("\nSolution\n");

    for(int i=0;i<N;i++){
        printf("x%d = %.6lf\n", i+1, x[i]);
    }
    return 0;
}