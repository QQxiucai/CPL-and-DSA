#include <stdio.h>
#include <stdlib.h>

int com(const void *a, const void *b)
{
    return *(int *)a - *(int *)b;
}
int main()
{
    int n, q;
    scanf("%d%d", &n, &q);
    int a[1001] = {0};
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    while (q--)
    {
        int que = 0;
        scanf("%d", &que);
        int *loc = bsearch(&que, a, n, sizeof(int), com);
        if (loc != NULL)
            printf("%d\n", loc - a);
        else
            printf("-1\n");
    }
    return 0;
}