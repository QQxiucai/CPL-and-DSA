#include <stdio.h>
int main()
{
    int n, s = 0;
    scanf("%d", &n);
    int S[100001] = {0};
    for (int i = 0; i <= n; i++)
    {
        scanf("%d", &S[i]);
    }
    for (int i = 0, f = 0; i <= n; i++)
    {
        f = f + S[i];
        if (f < (i + 1))
        {
            f++;
            s++;
        }
    }
    printf("%d", s);
    return 0;
}