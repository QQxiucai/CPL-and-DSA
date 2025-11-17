#include <stdio.h>
#include <math.h>
int turn(int n, int B)
{
    int n1 = n % 10;
    int n2 = n / 10;
    int n3 = n2 * B + n1;
    if (n1 < B && n2 < B)
    {
        if (n3 < 10 && n3 == B)
            n3 = 10;
        return n3;
    }
    else
        return 1000;
}
int main()
{
    int p, q, r;
    scanf("%d%d%d", &p, &q, &r);
    for (int B = 2; B <= 40; B++)
    {
        int P = turn(p, B);
        int Q = turn(q, B);
        int R = turn(r, B);

        if (P * Q == R && P != 1000 && Q != 1000 && R != 1000)
        {
            printf("%d", B);
            break;
        }

        else if (B == 40 && P * Q != R)
            printf("0");
    }
    return 0;
}