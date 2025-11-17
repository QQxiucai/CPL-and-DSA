// 广度优先搜索
#include <stdio.h>

typedef struct Queue
{
    int items[51];
    int front, rear;
} Queue;

void initQueue(Queue *q)
{
    q->front = -1;
    q->rear = -1;
}

int isQueueEmpty(Queue *q)
{
    return (q->front == -1);
}

void enqueue(Queue *q, int value)
{
    if (q->front == -1)
        q->front = 0;
    q->rear++;
    q->items[q->rear] = value;
}

int dequeue(Queue *q)
{
    int item;
    if (isQueueEmpty(q))
    {
        printf("Queue is empty.\n");
        return -1;
    }
    else
    {
        item = q->items[q->front];
        q->front++;
        if (q->front > q->rear)
        {
            q->front = q->rear = -1;
        }
        return item;
    }
}

int main()
{
    int n;
    scanf("%d", &n);
    int array[51][51];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &array[i][j]);
        }
    }
    int visited[51] = {0};
    Queue q;
    initQueue(&q);
    visited[0] = 1;
    enqueue(&q, 0);

    while (!isQueueEmpty(&q))
    {
        int cur = dequeue(&q);
        printf("%d ", cur);

        for (int i = 0; i < n; i++)
        {
            if (array[cur][i] == 1 && visited[i] == 0)
            {
                visited[i] = 1;
                enqueue(&q, i);
            }
        }
    }
    printf("\n");
}