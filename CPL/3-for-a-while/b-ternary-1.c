#include <stdio.h>
#include <string.h>
#include <math.h>

int main()
{
    int n, out;
    scanf("%d", &n);
    char a[100000];
    int b[100000] = {0};
    int c[100000] = {0};
    int check[100000] = {0};
    for (int i = 0; i < n; i++)
    {
        scanf("%s", a);
        for (int j = 0; j < strlen(a); j++)
        {
            if (a[j] == '0')
                c[j] = 0;
            else if (a[j] == '1')
                c[j] = 1;
            else if (a[j] == 'Z')
                c[j] = -1;
            if (a[j] == '0' || a[j] == '1' || a[j] == 'Z')
                check[i] = 1;
            else
            {
                check[i] = 0;
                break;
            }
        }
        int x = 0;
        for (int j = strlen(a) - 1; j >= 0; j--)
        {
            if (check[i])
                b[i] += c[j] * pow(3, x);
            x++;
        }
    }
    for (int i = 0; i < n; i++)
    {
        if (check[i])
        {
            printf("%d\n", b[i]);
        }
        else
            printf("Radix Error\n");
    }

    return 0;
}