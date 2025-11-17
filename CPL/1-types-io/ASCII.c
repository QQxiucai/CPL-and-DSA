#include <stdio.h>//ASCII表 
int main()
{
    int n, m;
    scanf("%d", &n);
    printf("%d %c\n", n, n);
    m = n + 32;
    printf("%d %c", m, m);
    return 0;
}