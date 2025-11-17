#include <stdio.h> //二分查找
#include <stdlib.h>
int compare(const void *p, const int *q)
{
    return *(int *)p - *(int *)q;
}
int main()
{
    int n, q;
    scanf("%d%d", &n, &q);
    int *num = malloc(n * sizeof(int));
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &num[i]);
    }
    while (q--)
    {
        int a;
        scanf("%d", &a);
        int *b = bsearch(&a, num, n, sizeof(int), compare);
        if (b != NULL)
            printf("%d\n", b - num);
        else
            printf("-1\n");
    }
    free(num);
    return 0;
}