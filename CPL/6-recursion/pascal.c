#include <stdio.h> //杨辉三角
int C(int n, int m)
{
    if (n == 0 || n == 1)
        return 1;
    if (m == 0 || m == n)
        return 1;
    else
        return C(n - 1, m - 1) + C(n - 1, m);
}
int main()
{
    int a, b;
    scanf("%d%d", &a, &b);
    printf("%d", C(a - 1, b - 1));
    return 0;
}
