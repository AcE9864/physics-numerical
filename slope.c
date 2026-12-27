#include<stdio.h>

int main(void)
{
    double x, y, p, q, slope;

    printf("what is the 1st point(x,y): ");
    scanf("%lf %lf", &x, &y);

    printf("what is the 2nd point(p,q): ");
    scanf("%lf %lf", &p, &q);

    if(p-x == 0)
    {
        printf("slope is undefined.\n");
        return 1;
    }
    else
    {
        slope = (q - y)/(p - x);

        printf("the slope of the straight line is %f\n", slope);
        return 0;
    }
}