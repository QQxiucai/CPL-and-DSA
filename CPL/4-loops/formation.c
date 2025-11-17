#include <stdio.h>
int main()
{
    int m, n;
    scanf("%d %d", &m, &n);
    char f[20] = "0";
    scanf("%s", f);
    int r[200][200] = {0};
    for (int i = 1; i <= n; i++)
    {
        if (f[i - 1] == '1')
            r[1][i] = 1;
        if (f[i - 1] == '0')
            r[1][i] = 0;
    }
    for (int i = 2; i <= m; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (r[i - 1][j - 1] == 1 && r[i - 1][j] == 1 && r[i - 1][j + 1] == 1) // 111
                r[i][j] = 0;
            else if (r[i - 1][j - 1] == 1 && r[i - 1][j] == 1 && r[i - 1][j + 1] == 0) // 110
                r[i][j] = 1;
            else if (r[i - 1][j - 1] == 1 && r[i - 1][j] == 0 && r[i - 1][j + 1] == 1) // 101
                r[i][j] = 1;
            else if (r[i - 1][j - 1] == 1 && r[i - 1][j] == 0 && r[i - 1][j + 1] == 0) // 100
                r[i][j] = 0;
            else if (r[i - 1][j - 1] == 0 && r[i - 1][j] == 1 && r[i - 1][j + 1] == 1) // 011
                r[i][j] = 1;
            else if (r[i - 1][j - 1] == 0 && r[i - 1][j] == 1 && r[i - 1][j + 1] == 0) // 010
                r[i][j] = 1;
            else if (r[i - 1][j - 1] == 0 && r[i - 1][j] == 0 && r[i - 1][j + 1] == 1) // 001
                r[i][j] = 1;
            else if (r[i - 1][j - 1] == 0 && r[i - 1][j] == 0 && r[i - 1][j + 1] == 0) // 000
                r[i][j] = 0;
        }
    }
    for (int i = 2; i <= m; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            printf("%d", r[i][j]);
            if (j == n)
                printf("\n");
        }
    }
    return 0;
}