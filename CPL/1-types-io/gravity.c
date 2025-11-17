#include <stdio.h>
int main()
{
    double G, M, m, R, F;
    G = 6.674e-011;
    M = 77.15;
    scanf("%lf%lf", &m, &R);
    F = G * M * m / (R * R);
    printf("%.3e", F);
    return 0;
}