#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

#define MAX 256

typedef struct
{
    char item[MAX];
    int top;
} Stack;

void initStack(Stack *s)
{
    s->top = -1;
}

bool StackEmpty(Stack *s)
{
    if (s->top == -1)
        return true;
    else
        return false;
}

void push(Stack *s, char item)
{
    s->top++;
    s->item[s->top] = item;
}

char pop(Stack *s)
{
    if (!StackEmpty(s))
    {
        char x=s->item[s->top];
        s->top--;
        return x;
    }
    return '\0';
}

int main()
{
    char expression[256];
    scanf("%s", expression);
    int length = strlen(expression);
    Stack S;
    initStack(&S);
    int valid = 1;
    for (int i = 0; i < length; i++)
    {
        char current = expression[i];
        if (current == '(' || current == '[')
        {
            push(&S, current);
        }
        else if (current == ')')
        {
            if (StackEmpty(&S) || pop(&S)!='(')
            {
                valid = 0;
                break;
            }
        }
        else if (current == ']')
        {
            if (StackEmpty(&S) || pop(&S) != '[')
            {
                valid = 0;
                break;
            }
        }
    }
    if (StackEmpty(&S) && valid == 1)
        printf("OK\n");
    else
        printf("Wrong\n");
    return 0;
}
