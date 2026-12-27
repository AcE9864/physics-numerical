#include <stdio.h>
#include <math.h>

double f(double x);

int main(void)
{
    double a, b, c, tol;
    int max_iter, i;

    printf("enter values of a and b: ");
    scanf("%lf %lf", &a, &b);

    printf("enter the tolerance: ");
    scanf("%lf", &tol);

    printf("Enter the maximum numberof iterations: ");
    scanf("%d", &max_iter);

    if (f(a)*f(b) > 0)
    {
        printf("Error\n");
        return 1;
    }

    for (int i = 0; i < max_iter; i++)
    {
        c = (a+b)/2;
        if ( f(c) == 0.0 || fabs(b-a)/2 < tol)
        {
            break;
        }
        
        if (f(a)*f(c)<0)
        {
            b=c;
        }
        else
        {
            a=c;
        }
    }
    printf("Root is : %lf\n", c);
    return 0;
}

double f(double x)
{
    return x*x - 4;
}