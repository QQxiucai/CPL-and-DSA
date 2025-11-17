#include<assert.h>
#include<stdio.h>
#include <crtdbg.h>//add this header file to detect memory leaks
#pragma once
#include <stdio.h>
#include <stdlib.h>
#define MAXSIZE 11
#define true 1
#define false 0
typedef int DataType;

typedef struct queue
{
    DataType *base;
    int front;
    int rear;
    int maxsize;
} Queue, *PQueue;

PQueue CreatQueue(int maxsize);
void DestroyQueue(PQueue q);
_Bool Insert(PQueue q, DataType x);
_Bool Delete(PQueue q, DataType *x);
_Bool Empty(PQueue q);
_Bool Full(PQueue q);
int Length(PQueue q);

/*
Args:
* Maxsize: The maxsize of the queue
Return:
* Pointer points to a Queue.
Description:
* Create an empty queue with capacity of MAXSIZE
*/

PQueue CreatQueue(int Maxsize)
{
    PQueue myqueue = (Queue *)malloc(sizeof(Queue));
    if (!myqueue)
        exit;
    myqueue->base = (int *)malloc(Maxsize * sizeof(int));
    myqueue->front = 0;
    myqueue->rear = 0;
    if (!myqueue->base)
        exit;
    myqueue->maxsize = Maxsize;
    return myqueue;
}

/*
Args:
* q:Pointer points to a queue
Return:
* None
Description:
* Destroy the queue you have created,or free the memory you allocated when you creat the queue.And let q->base=NULL.
*/
void DestroyQueue(PQueue q)
{
    free(q->base);
    q->base = NULL;
}

/*
Args:
* q:Pointer points to a queue
Return:
* true of false,if you can't insert,you return fasle.Otherwise,you return true.
Description:
* If the queue is  4 5 6 and x=3, after Insert(Q,x),the queue is 4 5 6 3
*/
_Bool Insert(PQueue q, DataType x)
{
    if ((q->rear + 1) % q->maxsize == q->front)
        return false;
    *(q->base + q->rear) = x;
    q->rear = (q->rear + 1) % q->maxsize;
    return true;
}

/*
Args:
* q:Pointer points to a queue
* x:Pointer points to a memory which can store the number you delete
Return:
* If the queue is empty,return false.Otherwise, you should return true.
Description:
* If the queue is  4 5 6, after Delete(Q,x),the queue is 5 6 and x=4
*/
_Bool Delete(PQueue q, DataType *x)
{
    if (q->front == q->rear)
    {
        return false;
    }
    *x = q->base[q->front];
    q->front = (q->front + 1) % q->maxsize;
    return true;
}

/*
Args:
* q:Pointer points to a queue
Return:
* If the queue is empty,return true.Otherwise, you should return false.
Description:None
*/
_Bool Empty(PQueue q)
{
    if (q->front == q->rear)
    {
        return true;
    }
    else
        return false;
}

/*
Args:
* q:Pointer points to a queue
Return:
* If the queue is full,return true.Otherwise, you should return false.
Description:None
*/
_Bool Full(PQueue q)
{
    if ((q->rear + 1) % q->maxsize == q->front)
        return true;
    else
        return false;
}

/*
Args:
* q:Pointer points to a queue
Return:
* Return the number of data the queue has.
Description:Node
*/
int Length(PQueue q)
{
    return (q->maxsize - q->front + q->rear) % q->maxsize;
}



int main(int argc, char*argv[])
{
	Queue* Q;
	int i;
	int n;
	int array[10] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9 };
	printf("60\n");//If you compile successfully, you  will get 60!
	Q = CreatQueue(MAXSIZE);
	assert(Q->base != NULL&&Q->front == 0 && Q->rear == 0 && Q->maxsize == MAXSIZE);
	printf("70\n");//If you initialize the queue sucessfully, you  will get 70!
	for (i = 0; i<10; i++)
	{
		Insert(Q, array[i]);
	}
	assert(Length(Q) == 10);
	assert(Full(Q) == true);
	assert(Insert(Q, 10) == false);//The queue is full.If you insert a number,it will return fasle;
	printf("80\n");
	for (i = 0; i<10; i++)
	{
		if (Delete(Q, &n))
		{
			assert(n == i);
		}
	}
	assert(Empty(Q) == true);
	assert(Delete(Q, n) == false);//The queue is empty.If you delete a number,it will return fasle;  
	for (i = 0; i<10; i++)
	{
		Insert(Q, array[i]);
	}
	assert(Q->front == 10 && Q->rear == 9);
	assert(Length(Q) == 10);
	for (i = 0; i<10; i++)
	{
		assert(Q->base[(Q->front + i) % Q->maxsize] == i);
	}
	printf("90\n");
	DestroyQueue(Q);
	assert(Q->base == NULL);
	free(Q);
	if (!_CrtDumpMemoryLeaks())
	{
		printf("100!\n");
	}
	system("PAUSE");
	return 0;
}