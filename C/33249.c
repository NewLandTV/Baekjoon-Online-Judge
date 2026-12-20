#include <stdio.h>

#define PI 3.1415926535

int main(void)
{
    double d, h;

    scanf("%lf %lf", &d, &h);
    printf("%.6lf", (d * 0.5 + 5) * PI * (h * 2 + (d * 0.5 + 5)));

    return 0;
}
