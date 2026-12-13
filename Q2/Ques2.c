#include <stdio.h>
#include <math.h>

int main()
{
    double a, b, c, d;
    double x, x1, x2;
    double f1, f2, fx;
    double error;

    printf("Enter coefficients a, b, c and d:\n");
    scanf("%lf %lf %lf %lf", &a, &b, &c, &d);

    printf("Enter initial interval x1 and x2:\n");
    scanf("%lf %lf", &x1, &x2);

    printf("Enter allowable error:\n");
    scanf("%lf", &error);

    f1 = a*pow(x1,3) + b*pow(x1,2) + c*x1 + d; //value of function at a
    f2 = a*pow(x2,3) + b*pow(x2,2) + c*x2 + d; //value of function at b

    if(f1*f2 > 0)
    {
        printf("Root does not lie in the given interval.\n");
        return 0;
    }

    do
    {
        x = (x1 + x2)/2; //finding mid-point

        fx = a*pow(x,3) + b*pow(x,2) + c*x + d; //value of function at mid-point

        if(fx == 0)
        {
            break;
        }
        else if(f1*fx < 0)
        {
            x2 = x;
            f2 = fx;
        }
        else
        {
            x1 = x;
            f1 = fx;
        }

    } while(fabs(x2-x1) > error);

    printf("The approximate root is: %lf\n", x);

    return 0;
}