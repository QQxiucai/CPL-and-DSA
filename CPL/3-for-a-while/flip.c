#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int i, j;
    char a[1000] = {0};
    for (i = 1; i < n + 1; i++)
    {
        for (j = i; j < n + 1; j++)
        {
            if (j % i == 0)
            {
                if (a[j] == 0)
                    a[j] = 1;
                else
                    a[j] = 0;
            }
        }
    }
    for (i = 0; i < n; i++)
    {
        if (a[i] == 1)
            printf("%d ", i);
    }
    return 0;
}