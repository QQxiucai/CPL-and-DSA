#include <stdio.h> //打地鼠
#include <math.h>
#define size 50

int n, m, d;
int map[800][800] = {0};

int value(int x0, int y0) // 某个锤子的value
{
    int s = 0;
    for (int i = x0 - d; i <= (x0 + d); i++)
    {
        for (int j = y0 - d; j <= (y0 + d); j++)
        {
            if (abs(i - x0) + abs(j - y0) <= d)
                s += map[i][j];
        }
    }
    return s;
}

int sumleft(int x, int y)
{
    int maxl = 0;
    for (int i = d; i >= 0; i--)
    {
        maxl += map[x + i - d][y - i];
        maxl += map[x + d - i][y - i];
    }
    return maxl - map[x][y - d];
}

int sumright(int x, int y)
{
    int maxr = 0;
    for (int i = d; i >= 0; i--)
    {
        maxr += map[x + i - d][y + i];
        maxr += map[x + d - i][y + i];
    }
    return maxr - map[x][y + d];
}

int main()
{
    scanf("%d%d%d", &n, &m, &d);
    for (int i = size; i < n + size; i++)
    {
        for (int j = size; j < m + size; j++)
        {
            scanf("%d", &map[i][j]);
        }
    }
    int value_max = value(size, size);
    int count = 0;
    int x[80000] = {0};
    int y[80000] = {0};
    int sum[800][800] = {0};
    for (int i = size; i < n + size; i++)
    {
        sum[i][size] = value(i, size);
        for (int j = 1 + size; j < m + size; j++)
        {
            sum[i][j] = sum[i][j - 1] - sumleft(i, j - 1) + sumright(i, j);
        }
    }
    for (int i = size; i < n + size; i++)
    {
        for (int j = size; j < m + size; j++)
        {
            if (value_max < sum[i][j])
            {
                value_max = sum[i][j];
                count = 1;
                x[count] = i;
                y[count] = j;
            }
            else if (value_max == sum[i][j])
            {
                count++;
                x[count] = i;
                y[count] = j;
            }
        }
    }
    printf("%d %d\n", value_max, count);
    for (int i = 1; i <= count; i++)
    {
        printf("%d %d\n", x[i] - size + 1, y[i] - size + 1);
    }
    return 0;
}