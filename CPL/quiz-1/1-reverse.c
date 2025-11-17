#include <stdio.h>
#include <ctype.h>
int main()
{
    int len;
    scanf("%d", &len);
    char a[100000];
    scanf("%s", a);
    for (int i = len - 1; i >= 0; i--)
    {
        if (isdigit(a[i]))
        {
            printf("%c", a[i]);
        }

        else if (isupper(a[i]))
            printf("%c", a[i] + 32);
        else
            printf("%c", a[i] - 32);
    }
    return 0;
}