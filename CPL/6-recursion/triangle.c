#include <stdio.h>
#include <math.h>

char map[1025][2049] = {0};
void paint(int n, int x, int y);

int main()
{
    int n;
    scanf("%d", &n);
    int size = pow(2, n);
    for (int i = 0; i < size + 1; i++)
    {
        for (int j = 0; j < 2 * size + 1; j++)
        {
            if (j == 2 * size)
                map[i][j] = 0;
            else
                map[i][j] = ' ';
        }
    }
    paint(n, 0, 0);
    for (int i = 0; i < size; i++)
    {
        printf("%s\n", map[i]);
    }
    return 0;
}

void paint(int n, int x, int y)
{
    if (n == 1)
    {
        map[y][x + 1] = '/';
        map[y][x + 2] = '\\';
        map[y + 1][x] = '/';
        map[y + 1][x + 1] = '_';
        map[y + 1][x + 2] = '_';
        map[y + 1][x + 3] = '\\';
    }
    else
    {
        paint(n - 1, x, y + pow(2, n - 1));
        paint(n - 1, x + pow(2, n - 1), y);
        paint(n - 1, x + pow(2, n), y + pow(2, n - 1));
    }
}
