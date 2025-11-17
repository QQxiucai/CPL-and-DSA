#include <stdio.h>
#include <string.h>

int main()
{
    int T;
    scanf("%d", &T);
    while (T--)
    {
        int n;
        scanf("%d", &n);
        char s[100001];
        char t[100001];
        scanf("%s", s);
        scanf("%s", t);
        for (int i = 0; i < n; i++)
        {
            if (s[i] == '?')
                s[i] = s[n - i - 1];
        }
        if (!strcmp(s, t))
            printf("Correct.\n");
        else
            printf("Wrong Answer!\n");
    }
    return 0;
}