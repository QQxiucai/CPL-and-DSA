#include <stdio.h>

#define SIZE 20

int T, b[SIZE + 5][SIZE + 5]; // 0 black,1 white, 2
char ib[SIZE + 5][SIZE + 5];

int valid(int x, int y)
{
    return x >= 0 && x < SIZE && y >= 0 && y < SIZE;
}

int check(int x, int y, int t)
{
    
}

int conutWinPlace(int t)
{
    /*t=0:black */
    /*t=1:white */
    int res = 0;
    for (int i = 0; i < SIZE; i++)
    {
        for (int j = 0; j < SIZE; j++)
        {
            if (b[i][j] != 2)
                continue;
            if (check(i, j, t))
                ++res;
        }
    }
    return res;
}

int WhiteWinInOneStep()
{
    return conutWinPlace(1) >= 1;
}

int main()
{
    scanf("%d", &T);
    while (T--)
    {
        for (int i = 0; i < 20; i++)
            scanf("%s", ib[i]);
        for (int i = 0; i < SIZE; i++)
        {
            for (int j = 0; j < SIZE; j++)
            {
                if (ib[i][j] == '_')
                    b[i][j] = 2;
                else if (ib[i][j] == '*')
                    b[i][j] = 1;
                else
                    b[i][j] = 0;
            }
        }
        if (WhiteWinInOneStep())
        {
            puts("Lose");
        }
        else if (countkWinPlace(0) > 1)
        {
            puts("Win");
        }
        else
        {
            puts("Not Sure");
        }
    }
}
