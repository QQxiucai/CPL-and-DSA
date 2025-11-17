#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main()
{
    char *str = malloc(4096 * sizeof(char));
    gets(str);
    int len = strlen(str);
    for (int i = 0; i < len; i++)
    {
        if (i == 0)
        {
            if (isupper(*str))
                printf("%c", *str);
            else
                printf("%c", *str - 32);
        }
        else
        {
            if (*(str + i - 1) == ' ')
            {
                if (isupper(*(str + i)))
                    printf("%c", *(str + i));
                else
                    printf("%c", *(str + i) - 32);
            }
            else
            {
                if (isupper(*(str + i)))
                    printf("%c", *(str + i) + 32);
                else
                    printf("%c", *(str + i));
            }
        }
    }
    return 0;
}