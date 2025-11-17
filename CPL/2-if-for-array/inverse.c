#include <stdio.h>
int main()
{
    int n, k;
    char a[10000];
    scanf("%d", &n);
    for (int i = 0; i <= n; i++)
    {
        scanf("%c", &a[i]);
    }
    scanf("%d", &k);
    for (int i = k; i > 0; i--)
    {
        printf("%c", a[i]);
    }
    for (int i = n; i > k; i--)
    {
        printf("%c", a[i]);
    }
    return 0;
}