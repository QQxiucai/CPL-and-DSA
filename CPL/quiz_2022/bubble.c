#include <stdio.h>

int check(int *a, int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        if (a[n - 1] < a[i])
            return 0;
    }
    return 1;
}

int main()
{
    int T;
    scanf("%d", &T);
    while (T--)
    {
        int n;
        scanf("%d", &n);
        int num[50000] = {0};
        for (int i = 0; i < n; i++)
            scanf("%d", &num[i]);
        if (check(num, n))
            printf("Yes\n");
        else
            printf("No\n");
    }
}