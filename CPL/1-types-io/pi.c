#include <stdio.h>
#include <math.h>

int main()
{
    double a, b;
    a = log(pow(640320, 3) + 744) / sqrt(163);
    b = (4 * atan(1.0 / 5) - atan(1.0 / 239)) * 4;
    printf("%.15lf\n", a);
    printf("%.15lf\n", b);
    return 0;
}