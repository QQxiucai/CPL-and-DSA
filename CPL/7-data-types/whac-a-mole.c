#include <stdio.h> //打地鼠
#include <math.h>
#define size 50

int n, m, d;
int map[651][651] = {0};
int max_xy[1][2];

int value(int x0, int y0);
int SlideToRight(int x, int y);
int SlideToLeft(int x, int y);
int SlideToDown(int x, int y);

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
    int count = 1;
    int x[601] = {0};
    int y[601] = {0};
    for (int i = size; i < n + size; i++)
    {
        if (i % 2 == 0)
        {
            int j;
            for (j = size; j < m + size - 1; j++)
            {
                if (value_max < (value_max + SlideToRight(i, j)))
                {
                    value_max += SlideToRight(i, j);
                    count = 1;
                    x[count] = i;
                    y[count] = j + 1;
                    if (value_max == (value_max + SlideToRight(i, j)))
                    {
                        count++;
                        x[count] = i;
                        y[count] = j + 1;
                    }
                }
                if (j == m + size - 1)
                {
                    if (value_max < value_max + SlideToDown(i, j))
                    {
                        value_max += SlideToDown(i, j);
                        count = 1;
                        x[count] = i + 1;
                        y[count] = j;
                    }
                    if (value_max == (value_max + SlideToDown(i, j)))
                    {
                        count++;
                        x[count] = i + 1;
                        y[count] = j;
                    }
                }
            }
        }
        if (i % 2 == 1)
        {
            int j;
            for (j = size + m - 1; j > size; j--)
            {
                if (value_max < value_max + SlideToLeft(i, j))
                {
                    value_max += SlideToLeft(i, j);
                    count = 1;
                    x[count] = i;
                    y[count] = j - 1;
                }
                if (value_max == (value_max + SlideToLeft(i, j)))
                {
                    count++;
                    x[count] = i;
                    y[count] = j - 1;
                }
            }
            if (j == size)
            {
                if (value_max < value_max + SlideToDown(i, j))
                {
                    value_max += SlideToDown(i, j);
                    count = 1;
                    x[count] = i + 1;
                    y[count] = j;
                }
                if (value_max == (value_max + SlideToDown(i, j)))
                {
                    count++;
                    x[count] = i + 1;
                    y[count] = j;
                }
            }
        }
    }
    printf("%d %d\n", value_max, count);
    for (int i = 1; i <= count; i++)
    {
        printf("%d %d\n", x[i] - size, y[i] - size);
    }
    return 0;
}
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

int SlideToRight(int x, int y)
{
    int s_left = 0;
    for (int j = y - d; j <= y; j++)
    {
        s_left += map[x + y - j - d][j]; // j=y,i=x-d,j=y-d,i=x
        s_left += map[j + x + d - y][j]; // j=y,i=x+d,j=y-d,i=x
    }
    s_left -= map[x][y - d];
    int s_right = 0;
    for (int j = y + d + 1; j >= y + 1; j--)
    {
        s_right += map[x + d + 1 + y - j][j]; // j=y+1,i=x+d,j=y+1+d,i=x
        s_right += map[x - y - d + j - 1][j]; // j=y+1,i=x-d,j=y+1+d,i=x
    }
    s_right -= map[x][y + d + 1];
    return s_right - s_left;
}

int SlideToLeft(int x, int y)
{
    int s_left = 0;
    for (int j = y - d - 1; j <= y - 1; j++)
    {
        s_left += map[x + y - j - d - 1][j]; // j=y-1,i=x-d,j=y-d-1,i=x
        s_left += map[j + x + d - y + 1][j]; // j=y-1,i=x+d,j=y-1-d,i=x
    }
    s_left -= map[x][y - d - 1];
    int s_right = 0;
    for (int j = y + d; j >= y; j--)
    {
        s_right += map[j + x - y - d][j]; // j=y,i=x-d,j=y+d,i=x
        s_right += map[x + y + d - j][j]; // j=y,i=x+d,j=y+d,i=x
    }
    s_right -= map[x][y + d];
    return s_left - s_right;
}

int SlideToDown(int x, int y)
{
    int s_on = 0;
    for (int i = x - d; i <= x; i++)
    {
        s_on += map[i][x + y - d - i];
        s_on += map[i][i - x + d + y];
    }
    s_on -= map[x - d][y];
    int s_down = 0;
    for (int i = x + d + 1; i >= x + 1; i--)
    {
        s_down += map[i][x + y + 1 + d - i];
        s_down += map[i][i - x - 1 + y - d];
    }
    s_down -= map[x + d + 1][y];
    return s_down - s_on;
}