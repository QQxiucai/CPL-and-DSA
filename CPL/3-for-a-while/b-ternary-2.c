#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <stdlib.h>

int main()
{
    int n;
    scanf("%d", &n);
    char a[10000][100]; // 十进制数表
    int check = 1;
    char d[10000] = {0}; // 平衡三进制字符串
    for (int i = 0; i < n; i++)
    {
        scanf("%s", a[i]);
    }
    for (int i = 0; i < n; i++)
    {
        int len = strlen(a[i]);
        for (int j = 0; j < len; j++)
        {
            if (!isdigit(a[i][j]) && a[i][j] != '-')
            {
                printf("Radix Error\n");
                check = 0;
                break;
            }
            else
                check = 1;
        }
        if (check == 0)
        {
            continue;
        }
        int dec = atoi(a[i]); // 十进制数
        int ter[10000] = {0}; // 逆三进制数
        int v = 0;            // 判断正负
        if (dec == 0)
            printf("0");
        else if (dec < 0)
        {
            dec = -dec;
            v = 1;
        }
        int f = 0; // 三进制数的长度
        while (dec > 0)
        {
            ter[f] = dec % 3;
            dec /= 3;
            f++;
        }

        char c[10000] = {0}; // 平衡三进制反字符串
        for (int j = 0; j < f; j++)
        {
            if (ter[j] == 0)
            {
                c[j] = '0';
            }
            else if (ter[j] == 1)
            {
                c[j] = '1';
            }
            else if (ter[j] == 2)
            {
                ter[j + 1]++;
                c[j] = 'Z';
                if (ter[f - 1] == 2)
                    f++;
            }
            else if (ter[j] == 3)
            {
                ter[j + 1]++;
                c[j] = '0';
                if (ter[f - 1] == 3)
                    f++;
            }
        }
        int g = strlen(c); // 平衡三进制字符串的长度
        for (int j = 0; j < g; j++)
        {
            d[j] = c[g - 1 - j];
        }
        if (v)
        {
            for (int j = 0; j < g; j++)
            {
                if (d[j] == '1')
                    d[j] = 'Z';
                else if (d[j] == 'Z')
                    d[j] = '1';
            }
        }
        if (check == 0)
            printf("Radix Error");
        else
            for (int j = 0; j < g; j++)
            {
                printf("%c", d[j]);
            }
        printf("\n");
    }
    return 0;
}