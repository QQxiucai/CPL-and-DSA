#include <stdio.h>
int main()
{
    int n, i;
    scanf("%d", &n);
    char a[2000] = "";
    char b[2000] = "";
    scanf("%s", a);
    for (i = 0; i <= n - 1; i++)
    {
        if (a[i] == '?')
        {
            b[i] = a[n - i - 1];
            printf("%c", b[i]);
        }
        else
            printf("%c", a[i]);
    }

    return 0;
}