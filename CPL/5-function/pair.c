#include <stdio.h>//二分查找

int main()
{
    int n, m, t;
    scanf("%d%d%d", &n, &m, &t);
    int a[10] = {0};
    int b[10] = {0};
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    for (int i = 0; i < m; i++)
    {
        scanf("%d", &b[i]);
    }
    int min = -1;
    int is = 0;
    for (int i = 0; i < m; i++)
    {
        int left = 0;
        int right = n - 1;
        int mid = (left + right) / 2;
        while (left <= right)
        {
            int tab = t - a[mid] - b[i];
            if (tab < 0)
            {
                right = mid - 1;
            }
            else if (tab >= 0)
            {
                left = mid + 1;
                if (!is)
                {
                    min = tab;
                    is = 1;
                }
                else
                    min = min < tab ? min : tab;
            }
            mid = (left + right) / 2;
        }
    }
    printf("%d", min);
    return 0;
}