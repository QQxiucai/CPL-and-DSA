#include <stdio.h>

int main()
{
    int T;
    scanf("%d", &T);
    int a[10000] = {0};
    int check[10] = {0};
    for (int i = 0; i < T; i++)
    {
        int n;
        scanf("%d", &n);
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &a[j]);
        }
        int max = a[0];
        for (int m = 1; m < n; m++)
        {
            if (max < a[m])
                max = a[m];
        }
        if (a[n - 1] == max)
            check[i] = 1;
    }
    for (int i = 0; i < T; i++)
    {
        if (check[i] == 1)
            printf("Yes\n");
        else
            printf("No\n");
    }
    return 0;
}