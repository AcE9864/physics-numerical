#include<stdio.h>
#include<math.h>

double fac(double n);

int main(void)
{
    double x;
    int n;
    printf("enter value of x in radian : ");
    scanf("%lf", &x);

    printf("number of terms: ");
    scanf("%d", &n);

    double sum = 0;
    int sign = 1;
    

    for(int i=0; i < n; i++)
    {
        int y =2*i+1;
        double term = sign*((pow(x, y))/fac(y));
        sum += term;
        sign *= -1;
    }
    
    printf("value of sin is %lf\n", sum );
}

double fac(double n)
{
    double mult =1;
    for(int i =1; i<= n; i++)
    {
        mult *= i;
    }
    return mult;
}