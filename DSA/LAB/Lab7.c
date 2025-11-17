#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    while (1)
    {
        int n;
        scanf("%d", &n);
        if (n == 0)
            break;
        int array[1001] = {0};
        for (int i = 0; i < n; i++)
        {
            scanf("%d", &array[i]);
        }
        int d;
        scanf("%d", &d);
        if (d == 1)
            printf("%d\n", array[0]);
        else if (n >= pow(2, d - 1))
        {
            int begin = pow(2, d - 1) - 1;
            int end = pow(2, d) - 2;
            for (int i = begin; i < end; i++)
            {
                printf("%d ", array[i]);
            }
            printf("%d\n", array[end]);
        }
        else if(n<pow(2,d-1))
            printf("EMPTY\n");
    }
    return 0;
}