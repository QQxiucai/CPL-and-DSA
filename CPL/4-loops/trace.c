#include <stdio.h>
int main()
{
    int n, m, x0, y0;
    scanf("%d%d%d%d", &n, &m, &x0, &y0);
    char map[1000][100] = {'_'};
    for (int i = 0; i < n; i++)
    {
        scanf("%s", map[i]);
    }
    int number = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (map[i][j] == '#')
                number++;
        }
    }
    printf("%d\n", number);
    int vector[4][2] = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};
    int i = x0 - 1, j = y0 - 1;
    printf("%d %d\n", x0, y0);
    int X[1000] = {0};
    int Y[1000] = {0};
    int count = 1;
    int check = 0;
    for (int i = x0 - 1;; i)
    {
        for (int j = y0 - 1;; j)
        {
            int c = 0;
            for (int k = 0; k < 4; k++)
            {
                map[i][j] = '_';
                int I = i + vector[k][0];
                int J = j + vector[k][1];
                if (map[I][J] == '#')
                {
                    X[count] = I;
                    Y[count] = J;
                    count++;
                    i = I;
                    j = J;
                }
                else
                {
                    c++;
                }
                if (c == 4)
                {
                    check = 1;
                    break;
                }
            }
            if (check == 1)
            {
                break;
            }
        }
        if (check == 1)
        {
            break;
        }
    }

    for (int i = 1; i < number; i++)
    {
        printf("%d %d\n", X[i] + 1, Y[i] + 1);
    }
    return 0;
}