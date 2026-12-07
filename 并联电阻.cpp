#include<stdio.h>
int main()
{
    double r1,r2,r3;
    double r;
    scanf("%lf%lf%lf",&r1,&r2,&r3);
    r=1.0/(1.0/r1+1.0/r2+1.0/r3);
    printf("%.2f",r);
    return 0;
    
}
