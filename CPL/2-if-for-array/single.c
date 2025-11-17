#include <stdio.h>
int main()
{
    int n;
    int A[100000] = {0};
    int B[100000] = {0};
    scanf("%d\n", &n);
    for (int i = 0; i <= (2 * n - 2); i++)
    {
        scanf("%d", &A[i]);
        B[A[i]]++;
    }
    for (int i = 0; i <= (2 * n - 2); i++)
    {
        if (B[A[i]] == 1)
            printf("%d", A[i]);
    }
    return 0;
}