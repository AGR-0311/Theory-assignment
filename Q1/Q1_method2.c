#include <stdio.h>
#include <math.h>

#define N 3

double determinant(double a[N][N]) {
    return a[0][0]*(a[1][1]*a[2][2] - a[1][2]*a[2][1]) - a[0][1]*(a[1][0]*a[2][2] - a[1][2]*a[2][0]) + a[0][2]*(a[1][0]*a[2][1] - a[1][1]*a[2][0]);
}
int main() {
    double a[N][N], b[N], x[N];
    printf("Enter the coefficient matrix:\n");

    for(int i=0;i<N;i++){
        for(int j=0;j<N;j++){
            scanf("%lf", &a[i][j]);
        }
    }
    printf("Enter the constant matrix:\n");
    for(int i=0;i<N;i++){
        scanf("%lf", &b[i]);
    }

    double D = determinant(a);
    if(fabs(D) < 1e-9){
        printf("No unique solution exists.\n");
        return 0;
    }
    double temp[N][N];
    
    for(int k=0;k<N;k++){
    for(int i=0;i<N;i++){
        for(int j=0;j<N;j++){
            temp[j][i] = a[j][i];
        }
    }
    for(int i=0;i<N;i++){
        temp[i][k] = b[i];
    }
    x[k] = determinant(temp) / D;
}

printf("\nSolution\n");
for(int i=0;i<N;i++){
    printf("x%d = %.6lf\n", i+1, x[i]);
}
return 0;
}
