#include <stdio.h>
#include <stdlib.h>
int main()
{
    int T;
    scanf("%d", &T);
    while (T--)
    {
        int n, m;
        scanf("%d%d", &n, &m);
        int a[1001] = {0};
        int operate[1001] = {0};
        for (int i = 0; i < n; i++)
        {
            scanf("%d", &a[i]);
        }
        for (int i = 0; i < m; i++)
        {
            scanf("%d", &operate[i]);
        }
        for (int i = 0; i < m; i++)
        {
            int mid = a[operate[i] - 1];
            for (int j = operate[i] - 2; j >= 0; j--)
            {
                a[j + 1] = a[j];
            }
            a[0] = mid;
        }
        int check = 0;
        for (int i = 0; i < n-1; i++)
        {
            if (a[i] > a[i + 1])
            {
                check = 1;
                break;
            }
        }
        if (!check)
        {
            printf("I love C programming language\n");
        }
        else
            printf("mayi is a good teacher\n");
    }
    return 0;
}
