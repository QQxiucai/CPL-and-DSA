#include <stdio.h> //最大值区间
int a[100005];
int n;
int left(int p, int p0)
{
    if (p == 1)
        return 1;
    if (a[p - 1] < a[p0])
        return left(p - 1, p0);
    if (a[p - 1] > a[p0])
        return p;
}
int right(int p, int p0)
{
    if (p == n)
        return n;
    if (a[p + 1] < a[p0])
        return right(p + 1, p0);
    if (a[p + 1] > a[p0])
        return p;
}
int main()
{
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        scanf("%d", &a[i]);
    }
    int ans[100005][2];
    for (int i = 1; i <= n; i++)
    {
        ans[i][0] = left(i, i);
        ans[i][1] = right(i, i);
    }
    for (int i = 1; i <= n; i++)
    {
        printf("%d %d\n", ans[i][0], ans[i][1]);
    }
    return 0;
}