#include <stdio.h>
int main()
{
    int a;
    scanf("%p", &a);
    int *b = &a;
    float *c = (float *)&a;
    printf("%d\n%u\n%.6f\n%.3e\n", *b, *b, *c, *c);
    return 0;
}