#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    char array[102][102];
    for (int i = 1; i <= n; i++)
    {
        scanf("%s", array[i]);
    }
    int vectors[8][2] = {{-1, -1}, {-1, 0}, {-1, 1}, {0, -1}, {0, 1}, {1, -1}, {1, 0}, {1, 1}};
    int count[102][102] = {0};
    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            for (int k = 0; k < 8; k++)
            {
                int r = i + vectors[k][0];
                int c = j + vectors[k][1];
                if (array[r][c] == '*')
                {
                    count[i][j]++;
                }
            }
            if (array[i][j] != '*')
            {
                array[i][j] = count[i][j] + '0';
            }
        }
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%c", array[i][j]);
        }
        printf("\n");
    }
    return 0;
}