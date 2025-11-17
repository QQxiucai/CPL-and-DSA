#include <stdio.h> //字符串割排
#include <stdlib.h>
#include <string.h>
int compare(const void *a, const void *b)
{
    return strcmp(*(char **)a, *(char **)b);
}
int main()
{
    char input[20000];
    scanf("%s", input);
    char d[2];
    scanf("%s", d);
    int num = 0;
    int len = strlen(input);
    for (int i = 0; i < len; i++)
    {
        if (input[i] == d[0])
            num++;
    }
    char *std[100];
    std[0] = strtok(input, d);
    for (int i = 1; i < num + 1; i++)
    {
        std[i] = strtok(NULL, d);
    }
    qsort(std, num + 1, sizeof(char *), compare);
    for (int i = 0; i < num + 1; i++)
    {
        printf("%s\n", std[i]);
    }
    return 0;
}