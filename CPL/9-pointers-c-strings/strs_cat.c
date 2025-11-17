#include <stdio.h> //字符串拼接
#include <string.h>
int main()
{
    int T;
    scanf("%d", &T);
    while (T--)
    {
        char s1[2050];
        char s2[2050];
        scanf("%s%s", s1, s2);
        int len1 = strlen(s1);
        int i0;
        int j = 0;
        for (i0 = 0; i0 < len1; i0++)
        {
            int i;
            for (i = i0; i < len1; i++)
            {
                if (s1[i] == s2[j] && i < len1 - 1)
                {
                    j++;
                }
                else if (s1[i] != s2[j])
                {
                    j = 0;
                    break;
                }
                if (s1[i] == s2[j] && i == len1 - 1)
                    break;
            }
            if (s1[i] == s2[j] && i == len1 - 1)
                break;
        }
        if (j == 0 && s1[len1 - 1] == s2[0])
            strcat(s1, s2 + j + 1);
        if (j == 0 && s1[len1 - 1] != s2[0])
            strcat(s1, s2);
        if (j != 0)
            strcat(s1, s2 + j + 1);
        printf("%s\n", s1);
    }
    return 0;
}