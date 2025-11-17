#include <stdio.h>
int main()
{
    int n, k, b, l;
    scanf("%d%d%d%d", &n, &k, &b, &l);
    int bell[2000] = {0};
    int kk = 0;
    int num = n;
    int tail[2000] = {0};
    int bb = b;
    for (int i = 1; num > 1; i++)
    {
        if (bell[i] == 0)
        {
            kk++;
            if (kk == k)
            {
                if (bb > 0)
                {
                    tail[i]++;
                    bb--;
                }
                else
                    bb = b;
                kk = 0;
            }
            if (tail[i] == l)
            {
                bell[i] = 1;
                num--;
            }
        }
        if (i == n)
            i = 0;
    }
    for (int i = 1; i <= n; i++)
    {
        if (bell[i] == 0)
        {
            printf("%d", i);
            break;
        }
    }
    return 0;
}