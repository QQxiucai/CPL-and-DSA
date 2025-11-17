#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int f, i, max = 1;
    for (i = -1, f = 2 * n; f != 1; i = i + 1)
    {
        if (f % 2 == 0)
        {
            f = f / 2;
        }
        else
        {
            f = 3 * f + 1;
        }
        if (f > max)
            max = f;
    }
    printf("%d %d", i, max);

    return 0;
}