#include <stdio.h> //内存分配器

int id[10001] = {0};
int memory[10001];
int len;

int divide(int x)
{
    int i = 1;
    int n;
    for (n = 0; i < x; n++)
    {
        i *= 2;
    }
    return n;
}

void find(int need, int ID)
{
    int check = 0;
    for (int i = 0; i < len; i++)
    {
        if (memory[i] == need && id[i] == 0)
        {
            id[i] = ID;
            check = 1;
            return;
        }
    }
    if (check == 0)
    {
        for (int i = 0; i < len; i++)
        {
            if (memory[i] > need && id[i] == 0)
            {
                len++;
                for (int j = len - 1; j > i + 1; j--)
                {
                    int mid1 = memory[j];
                    int mid2 = id[j];
                    memory[j] = memory[j - 1];
                    id[j] = id[j - 1];
                    memory[j - 1] = mid1;
                    id[j - 1] = mid2;
                }
                memory[i]--;
                memory[i + 1] = memory[i];
                break;
            }
        }
    }
    find(need, ID);
}

int main()
{
    int n, q;
    scanf("%d%d", &n, &q);
    memory[0] = n;
    len = 1;
    while (q--) // 每次操作
    {
        char operate[2];
        scanf("%s", operate);
        if (operate[0] == 'Q')
        {
            printf("%d\n", len);
            for (int i = 0; i < len - 1; i++)
            {
                printf("%d ", id[i]);
            }
            printf("%d\n", id[len - 1]);
        }
        else if (operate[0] == 'A')
        {
            int ID;
            int ME;
            scanf("%d%d", &ID, &ME);
            int need = divide(ME);
            find(need, ID);
        }
    }
    return 0;
}
