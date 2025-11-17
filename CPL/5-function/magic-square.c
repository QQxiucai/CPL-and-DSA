#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int square[101][101] = {0};
    square[1][(n + 1) / 2] = 1;
    int x = 1, y = (n + 1) / 2;
    for (int i = 2; i <= n * n; i++)
    {
        if (square[x - 1][y + 1] != 0)
        {
            square[x + 1][y] = i;
            x++;
        }
        else if ((x - 1) == 0 && (y + 1) != (n + 1)) // 判断上方出界，右方不出界
        {
            square[n][y + 1] = i;
            x = n;
            y++;
        }
        else if ((x - 1) != 0 && (y + 1) == (n + 1)) // 判断上方不出界，右方出界
        {
            square[x - 1][1] = i;
            x--;
            y = 1;
        }
        else if ((x - 1) == 0 && (y + 1) == (n + 1)) // 判断右上角出界
        {
            square[x + 1][y] = i;
            x++;
        }
        else
        {
            square[x - 1][y + 1] = i;
            x--;
            y++;
        }
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (j != n)
                printf("%d ", square[i][j]);
            else
                printf("%d\n", square[i][j]);
        }
    }
    return 0;
}