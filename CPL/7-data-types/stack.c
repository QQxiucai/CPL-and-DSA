#include <stdio.h> //栈-模版题

char stack[10050];
int main()
{
    int n;
    int tmp = 0;
    scanf("%d", &n);
    while (n--)
    {
        char operate[6];
        scanf("%s", operate);
        if (operate[0] == 'p' && operate[1] == 'u' && operate[2] == 's' && operate[3] == 'h')
        {
            tmp++;
            getchar();
            scanf("%c",&stack[tmp]);
        }
        else if (operate[0] == 'p' && operate[1] == 'o' && operate[2] == 'p')
        {
            if (tmp == 0)
                printf("Empty\n");
            else
                tmp--;
        }
        else if (operate[0] == 't' && operate[1] == 'o' && operate[2] == 'p')
        {
            if (tmp == 0)
                printf("Empty\n");
            else
                printf("%c\n", stack[tmp]);
        }
        else if (operate[0] == 'p' && operate[1] == 'r' && operate[2] == 'i' && operate[3] == 'n' && operate[4] == 't')
        {
            if (tmp == 0)
                printf("Empty\n");
            else
            {
                for (int i = tmp; i > 0; i--)
                {
                    printf("| %c |\n", stack[i]);
                }
                printf("|===|\n");
            }
        }
    }
    return 0;
}