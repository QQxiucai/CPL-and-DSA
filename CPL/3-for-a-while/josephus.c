#include <stdio.h>
int main()
{
    int n, k, a = 0, b = 0;
    int x[501] = {0};
    scanf("%d %d", &n, &k);
    for (int i = 1; i <= n; i++)
    {
        if (b != n - 1)
        {
            if (x[i] == 0)
                a++;
            if (a == k)
            {
                a = 0;
                x[i] = 1;
                b++;
            }
            if (i == n)
                i = 0;
        }
    }
    for (int i = 1; i <= n; i++)
    {
        if (x[i] == 0)
            printf("%d", i);
    }
    return 0;
}