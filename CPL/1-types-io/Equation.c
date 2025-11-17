#include <stdio.h>
#include <math.h>
int main()
{
    int p, q;
    scanf("%d%d", &p, &q);
    double a, b, x1;
    a = p / 3.0;
    b = q / 2.0;
    x1 = cbrt(-b + sqrt(b * b + a * a * a)) + cbrt(-b - sqrt(b * b + a * a * a));
    printf("%.3lf", x1);
    return 0;
}