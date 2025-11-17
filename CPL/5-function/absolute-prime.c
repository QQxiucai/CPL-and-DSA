#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>

int ifprime(int x)
{
    char X[1001];
    sprintf(X, "%d", x);
    int flag = 1;
    for (int i = 2; i <= sqrt(x + 0.5); i++)
    {
        if (x % i == 0)
        {
            flag = 0;
            break;
        }
    }
    int len = strlen(X);
    char Y[1001];
    for (int i = 0; i < len; i++)
    {
        Y[i] = X[len - 1 - i];
    }
    int y = atoi(Y);
    int check = 1;
    for (int i = 2; i <= sqrt(y + 0.5); i++)
    {
        if (y % i == 0)
        {
            check = 0;
            break;
        }
    }
    int check1 = flag + check;
    return check1;
}
int main()
{
    int n;
    scanf("%d", &n);
    int sum = 0;
    for (int j = 2; j <= n; j++)
    {
        if (ifprime(j) == 2)
        {
            sum++;
        }
    }
    printf("%d", sum);
    return 0;
}