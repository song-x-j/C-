#include <stdio.h>

int main()
{
    float d;
    int bike, walk;

    scanf("%f", &d);
    bike = (int)(27.0 + 23.0 + d / 3.0 + 0.5);
    walk = (int)(d / 1.2 + 0.5);

    if (bike < walk)
        printf("Bike\n");
    else if (walk < bike)
        printf("Walk\n");
    else
        printf("All\n");

    return 0;
}
