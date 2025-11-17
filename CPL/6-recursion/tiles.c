#include <stdio.h> //蚂蚁填格子
int f(int a)
{
    if (a == 1)
        return 1;
    if (a == 2)
        return 2;
    return f(a - 1) + f(a - 2);
}
int main()
{
    int n;
    scanf("%d", &n);
    printf("%d", f(n));
}
