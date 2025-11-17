#include <stdio.h> //立方体翻转
#include <string.h>

int a, b, c;

int W(int x1, int x2, int y1, int y2);
int A(int y1, int y2, int x1, int x2);
int S(int x1, int x2, int y1, int y2);
int D(int x1, int x2, int y1, int y2);

int main()
{
    scanf("%d%d%d", &a, &b, &c);
    char turn[1001];
    scanf("%s", turn);
    int x1 = 0;
    int x2 = a;
    int y1 = 0;
    int y2 = b;
    int len = strlen(turn);
    for (int i = 0; i < len; i++)
    {
        if (turn[i] == 'W')
        {
            int mid = x1;
            x1 = W(x1, x2, y1, y2);
            x2 = mid;
        }
        if (turn[i] == 'S')
        {
            int mid = x2;
            x2 = S(x1, x2, y1, y2);
            x1 = mid;
        }
        if (turn[i] == 'A')
        {
            int mid = y1;
            y1 = A(x1, x2, y1, y2);
            y2 = mid;
        }
        if (turn[i] == 'D')
        {
            int mid = y2;
            y2 = D(x1, x2, y1, y2);
            y1 = mid;
        }
    }
    printf("%d %d %d %d", x1, x2, y1, y2);
    return 0;
}

int W(int x1, int x2, int y1, int y2)
{
    if ((x2 - x1 == a) && (y2 - y1 == b))
        return x1 - c;
    if ((x2 - x1 == c) && (y2 - y1 == b))
        return x1 - a;
    if ((x2 - x1 == b) && (y2 - y1 == a))
        return x1 - c;
    if ((x2 - x1 == c) && (y2 - y1 == a))
        return x1 - b;
    if ((x2 - x1 == a) && (y2 - y1 == c))
        return x1 - b;
    if ((x2 - x1 == b) && (y2 - y1 == c))
        return x1 - a;
}

int S(int x1, int x2, int y1, int y2)
{
    if ((x2 - x1 == a) && (y2 - y1 == b))
        return x2 + c;
    if ((x2 - x1 == c) && (y2 - y1 == b))
        return x2 + a;
    if ((x2 - x1 == b) && (y2 - y1 == a))
        return x2 + c;
    if ((x2 - x1 == c) && (y2 - y1 == a))
        return x2 + b;
    if ((x2 - x1 == a) && (y2 - y1 == c))
        return x2 + b;
    if ((x2 - x1 == b) && (y2 - y1 == c))
        return x2 + a;
}

int A(int x1, int x2, int y1, int y2)
{
    if ((x2 - x1 == a) && (y2 - y1 == b))
        return y1 - c;
    if ((x2 - x1 == c) && (y2 - y1 == b))
        return y1 - a;
    if ((x2 - x1 == b) && (y2 - y1 == a))
        return y1 - c;
    if ((x2 - x1 == c) && (y2 - y1 == a))
        return y1 - b;
    if ((x2 - x1 == a) && (y2 - y1 == c))
        return y1 - b;
    if ((x2 - x1 == b) && (y2 - y1 == c))
        return y1 - a;
}

int D(int x1, int x2, int y1, int y2)
{
    if ((x2 - x1 == a) && (y2 - y1 == b))
        return y2 + c;
    if ((x2 - x1 == c) && (y2 - y1 == b))
        return y2 + a;
    if ((x2 - x1 == b) && (y2 - y1 == a))
        return y2 + c;
    if ((x2 - x1 == c) && (y2 - y1 == a))
        return y2 + b;
    if ((x2 - x1 == a) && (y2 - y1 == c))
        return y2 + b;
    if ((x2 - x1 == b) && (y2 - y1 == c))
        return y2 + a;
}