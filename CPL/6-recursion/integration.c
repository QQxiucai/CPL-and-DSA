#include <stdio.h> //积分
#include <math.h>

int A[22];
int n, p;
double a, b;

double f(double x)
{
    double s = 0;
    for (int i = n; i >= 0; i--)
    {
        s += A[i] * pow(x, i);
    }
    return pow(s, p);
}

double S(double l, double r)
{
    return (4 * f((l + r) / 2) + f(l) + f(r)) / 6 * (r - l);
}

double final_S(double l, double r, double E)
{
    double mid = (l + r) / 2;
    double SL = S(l, mid);
    double SR = S(mid, r);
    double check = fabs(SL + SR - S(l, r));
    if (check <= 15 * E)
        return SL + SR + (SL + SR - S(l, r)) / 15;
    else
    {
        return final_S(l, mid, E / 2) + final_S(mid, r, E / 2);
    }
}

int main()
{
    scanf("%d%d", &n, &p);
    for (int i = 0; i <= n; i++)
    {
        scanf("%d", &A[i]);
    }
    scanf("%lf%lf", &a, &b);
    printf("%lf", final_S(a, b, 1e-4));
    return 0;
}