#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#define size 100010

int main()
{
    int T;
    scanf("%d", &T);
    while (T > 0)
    {
        T--;
        char str[size];
        scanf("%s", str);
        int stack[size][2];
        int len=strlen(str);
        for(int i=0;i<len;i++)
        {
            stack[i][0]=0;
        }  
        int j=0;
        for(int i=0;i<len;i++)
        {
            if(str[i]=='('||str[i]=='['||str[i]=='{')
            {
                if(stack[j][0]==0)
                {
                    stack[j][0]=1;
                    stack[j][1]=str[i];
                }
                else
                {
                    j++;
                    stack[j][0]=1;
                    stack[j][1]=str[i];
                }
            }
            else if(str[i]==')')
            {
                if(stack[j][0]==1&&stack[j][1]=='(')
                {
                    stack[j][0]=0;
                    if(j>=1)
                    j--;
                }
            }
            else if(str[i]==']')
            {
                if(stack[j][0]==1&&stack[j][1]=='[')
                {
                    stack[j][0]=0;
                    if(j>=1)
                    j--;
                }
            }
            else if(str[i]=='}')
            {
                if(stack[j][0]==1&&stack[j][1]=='{')
                {
                    stack[j][0]=0;
                    if(j>=1)
                    j--;
                }
            }
        }
        if(stack[0][0]==0)
        printf("True\n");
        else
        printf("False\n");
    }
    return 0;
}
