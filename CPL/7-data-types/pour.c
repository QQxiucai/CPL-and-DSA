#include <stdio.h> //倒水游戏

int Va, Vb, Vc, a0, b0, c0;

int pour(int k, int a, int b, int c)
{
    if (a > Va)
        a = Va;
    if (b > Vb)
        b = Vb;
    if (c > Vc)
        c = Vc;
    if (a == a0 && b == b0 && c == c0)
        return 1;
    else if (k == 0)
        return 0;
    return pour(k - 1, a + b, 0, c) || pour(k - 1, a + c, b, 0) || pour(k - 1, a, b + c, 0) || pour(k - 1, 0, b + a, c) || pour(k - 1, 0, b, c + a) || pour(k - 1, a, 0, c + b);
}

int main()
{
    int k, a, b, c;
    scanf("%d%d%d%d%d%d%d%d%d%d", &k, &Va, &Vb, &Vc, &a, &b, &c, &a0, &b0, &c0);
    if (pour(k, a, b, c) == 0)
        printf("No");
    else
        printf("Yes");
    return 0;
}
