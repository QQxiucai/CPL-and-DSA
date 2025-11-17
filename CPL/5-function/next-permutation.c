#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int a[2002] = {0};
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    int number[2002] = {0};
    int numb = 1;
    int pk;
    for (int i = 0; i < n; i++)
    {
        int check = 1;
        for (int j = i; j < n; j++)
        {
            if (check == 1)
            {
                if (a[j] > a[j + 1])
                {
                    check = 1;
                }
                else
                {
                    check = 0;
                    break;
                }
            }
        }
        if (check == 1)
        {
            pk = i - 1;
            break;
        }
    }
    int min = a[pk + 1];
    for (int j = pk + 2; j < n; j++)
    {
        if (a[j] < min && a[j] > a[pk])
        {
            min = a[j];
        }
    }
    int ps;
    for (int j = pk + 1; j < n; j++)
    {
        if (a[j] == min)
        {
            ps = j;
        }
    }
    int mid;
    mid = a[pk];
    a[pk] = a[ps];
    a[ps] = mid;
    for (int i = 0; i <= pk; i++)
    {
        printf("%d ", a[i]);
    }
    for (int i = (n - 1); i > pk; i--)
    {
        if (i != pk + 1)
            printf("%d ", a[i]);
        else
            printf("%d", a[i]);
    }
    return 0;
}