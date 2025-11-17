#include <stdio.h>

int main()
{
    int n;
    int m = 1, M = 0;
    scanf("%d", &n);
    for (int i = 1; i <= n; i = i + 1)
    {
        m = (m % 10007) * (i % 10007);
        M = (M + (m % 10007)) % 10007;
    }
    printf("%d", M);
    return 0;
}