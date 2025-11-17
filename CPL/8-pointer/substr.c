#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main()
{
    char *S = malloc(100000 * sizeof(char));
    scanf("%s", S);
    char *T = malloc(100000 * sizeof(char));
    scanf("%s", T);
    int len1 = strlen(S);
    int len2 = strlen(T);
    int check = 0;
    for (int i = 0; i < len1; i++)
    {
        if (*(S + i) == *T)
        {
            for (int j = 1; j < len2; j++)
            {
                if (*(S + i + j) == *(T + j))
                    check = 1;
                else
                {
                    check = 0;
                    break;
                }
                if ((j == len2 - 1) && check == 1)
                    printf("%d ", i);
            }
        }
    }
    free(S);
    free(T);
    return 0;
}