#include <stdio.h>
int main()
{
    int a[9][9] = {0};
    int check = 1;
    for (int i = 0; i < 9; i++)
    {
        for (int j = 0; j < 9; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for (int i = 0; i < 9; i++)
    {
        int check1[10] = {0};
        int check2[10] = {0};
        for (int j = 0; j < 9; j++)
        {
            check1[a[i][j]]++;
            check2[a[j][i]]++;
        }
        for (int j = 1; j < 10; j++)
        {
            if (check1[j] == 0 || check2[j] == 0)
            {
                check = 0;
                break;
            }
        }
    } // 检查hanglie是否有相同的数
    for (int m = 0; m < 3; m++)
    {
        int tool[10] = {0};
        for (int i = m * 3; i < m * 3 + 3; i++)
        {
            for (int j = 0; j < 3; j++)
            {
                tool[a[i][j]]++;
            }
        }
        for (int i = 1; i < 10; i++)
        {
            if (tool[i] == 0)
            {
                check = 0;
                break;
            }
        }
    }
    for (int m = 0; m < 3; m++)
    {
        int tool[10] = {0};
        for (int i = m * 3; i < m * 3 + 3; i++)
        {
            for (int j = 3; j < 6; j++)
            {
                tool[a[i][j]]++;
            }
        }
        for (int i = 1; i < 10; i++)
        {
            if (tool[i] == 0)
            {
                check = 0;
                break;
            }
        }
    }
    for (int m = 0; m < 3; m++)
    {
        int tool[10] = {0};
        for (int i = m * 3; i < m * 3 + 3; i++)
        {
            for (int j = 6; j < 9; j++)
            {
                tool[a[i][j]]++;
            }
        }
        for (int i = 1; i < 10; i++)
        {
            if (tool[i] == 0)
            {
                check = 0;
                break;
            }
        }
    }
    if (check)
        printf("YES");
    else
        printf("NO");
    return 0;
}