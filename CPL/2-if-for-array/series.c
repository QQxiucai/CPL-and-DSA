#include <stdio.h>
#include <math.h>

int main()
{
    double x;
    int n;
    double y = 0;
    scanf("%lf%d", &x, &n);
    for (int i = 0; i <= n; i++)
    {
        y = y + 4 * (pow(-1, i) * pow(x, 2 * i + 1)) * 1.0 / (2 * i + 1);
    }
    printf("%.10lf", y);
    return 0;
}