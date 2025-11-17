#include <stdio.h>
#include <math.h>
int main()
{
    int n, t;
    scanf("%d%d", &n, &t);
    int an[1000] = {0};
    for (int i = 0; i < n; i++)
    {
        an[i] = (pow(10, i + 1) - 1) * t / 9;
    }
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += an[i];
    }
    printf("%d", sum);
}