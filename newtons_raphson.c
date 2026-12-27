#include <stdio.h>
#include <math.h>

double f(double x);
double df(double x);


int main(void)
{
    double x = 1.5;
    double tol = 1e-8;
    int max_iter =50;

    for(int i = 0; i < max_iter; i++)
    {
        double d = df(x);

        if ( fabs(d) < 1e-12 )
        {
            printf("Derivative too close to zero.\n");
            return 1;
        }

        double x_new = x - f(x)/d;

        if ( fabs(x_new - x) < tol )
        {
            printf("root found: %lf\n", x_new );
            return 0;
        }
        x=x_new;
    }

}

double f(double x)
{
    return x*x*x - x-2;
}

double df(double x)
{
    return 3*x*x -1;
}