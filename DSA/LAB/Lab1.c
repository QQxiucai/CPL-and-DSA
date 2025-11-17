#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

#define true 1
#define false 0
typedef int DataType;
int num[10]={0,1,2,3,4,5,6,7,8,9};

typedef struct Node
{
    int data;
    struct Node *next;
}Node;

void PrintList(Node* head)
{
        Node *p = head->next;
        if (p == NULL) {
                printf("Empty List");
        }
        while (p != NULL) {
                printf("%d ", p->data);
                p = p->next;
        }
        printf("\n");
}

_Bool CreateEmptyList(Node** head)
{
    * head=(Node*)malloc(sizeof(Node));
    if(*head==NULL)
    {
        return false;
    }
    (*head)->next=NULL;
    return true;
}

_Bool CreateList(DataType *addr, unsigned int n, Node** head)
{
    if (!CreateEmptyList(head))
    {
        return false;
    }
    
    Node *current=*head;
	for (unsigned int i = 0; i <10; i++)
    {
        Node *newNode=(Node*)malloc(sizeof(Node));
        if (newNode==NULL)
        {
            return false;
        }
        newNode->data=addr[i];
        newNode->next=NULL;
        current->next=newNode;
        current=newNode;
    }
    
	return true;
}

_Bool DestroyList(Node *head)
{
	Node *current=head;
    Node *nextnode;
    while (current!=NULL)
    {
        nextnode=current->next;
        free(current);
        current=nextnode;
    }
	return true;
}

_Bool ListInsert(Node *head, unsigned int index, DataType e)
{
    Node *current=head;
    Node *newcode=(Node*)malloc(sizeof(Node));
    newcode->data=e;
    int judge=0;
    for (unsigned int i = 0; i <index ; i++)
    {
        if (current->next==NULL)
        {
            free(newcode);
            return false;
        }
        current=current->next;
    }
    
    newcode->next=current->next;
    current->next=newcode;
	return true;
}

_Bool ListDelete(Node *head, unsigned int index, DataType *e)
{
	Node *current=head;
    for (unsigned int i = 0; i < index; i++)
    {
        if (current->next==NULL)
        {
            return false;
        }
        current=current->next;
    }
    Node *toDelete=current->next;
    if (toDelete==NULL)
    {
        return false;
    }
    *e=toDelete->data;
    current->next=toDelete->next;
    free(toDelete);
	return true;
}
