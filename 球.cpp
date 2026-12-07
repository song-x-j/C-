#include<stdio.h>
#define PI 3.14159
int main()
{
    double radius,volume, surface_area;
    printf("Please input the radius of the ball:\n");
    scanf("%lf",&radius);
    volume=4.0/3*PI*radius*radius*radius;
    surface_area=4*PI*radius*radius;
    printf("volume=%.4f, surface_area=%.4f\n",volume, surface_area);
    return 0;
}
