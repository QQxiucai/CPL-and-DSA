#include <stdio.h>

int main()
{
    int n, L;
    int v[10002] = {0};
    int w[10002] = {0};
    scanf("%d%d", &n, &L);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &v[i]);
    }
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &w[i]);
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (v[j] > v[j + 1])
            {
                int tmp1 = v[j];
                v[j] = v[j + 1];
                v[j + 1] = tmp1;
                int tmp2 = w[j];
                w[j] = w[j + 1];
                w[j + 1] = tmp2;
            }
        }
    }
    int s = 0;
    int l = 0;
    for (int i = n - 1; i >= 0; i--)
    {
        l += w[i];
        s += v[i] * w[i];
        if ((l + w[i - 1]) > L)
        {
            int abs = L - l;
            s += abs * v[i - 1];
            break;
        }
    }
    printf("%d", s);
    return 0;
}