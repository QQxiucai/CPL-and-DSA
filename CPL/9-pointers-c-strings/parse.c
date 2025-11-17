#include <stdio.h> //参数传递
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
int main()
{
    char order[128];
    scanf("%s", order);
    int len = strlen(order);
    char command[200][1024];
    int judge[1024]={0};
    int num = 0;
    while (scanf("%s", command[num]) != EOF)
    {
        num++;
    }
    int cnt = 0;
    int check[200]={0};
    for (int i = 0; i < num; i++)
    {
        if (command[i][0] != '-' && cnt == 0)
        {
            printf("%s", command[i]);
            cnt++;
            check[i]=-1;
            continue;
        }
        if (command[i][0] != '-' && cnt != 0)
        {
            check[i]=-1;
            continue;
        }
        for (int j = 0; j < len; j++)
        {
            if (order[j] == command[i][1])
            {
                if (order[j + 1] == ':')
                {
                    if (i == num - 1)
                    {
                        check[i] = -2; // printf(": option requires an argument -- '%c'", order[i])
                    }
                    else
                    {
                        check[i] = 2;//参数有值有：
                        i++;
                        check[i]=3;
                        break;
                    }
                }
                else
                {
                    check[i] = 1;//参数无：
                    break;
                }
            }
        }
    }
    int min=1,t;
    for(int i=1;i<num;i++)
    {
        if(check[i]==-2||check[i]==0)
        {
            min = check[i];
            t=i;
            break;
        }
    }
    for(int i=1;i<num;i++)
    {
        if(min==-2)
        {
            printf(": option requires an argument -- '%c'",command[t][1]);
            break;
        }
        if(min==0)
        {
            printf(": invalid option -- '%c'",command[t][1]);
            break;
        }
        if(check[i] == 1)
        printf("\n%c",command[i][1]);
        if(check[i]==2)
        printf("\n%c=%s",command[i][1],command[i+1]);
    }
    return 0;
}