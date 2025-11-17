#pragma once
#ifndef __BST_H__
#define __BST_H__

typedef int bool;
#define true 1
#define false 0
#include <stdio.h>
#include <stdlib.h>
#include <crtdbg.h> //add this header file to detect memory leaks
#include <assert.h>

typedef int DataType;
typedef struct BST_Node
{
    DataType data;
    struct BST_Node *lchild, *rchild;
} BST_T, *BST_P;

void CreateBST(BST_P *root, int *arr, int len);
void DestoryBST(BST_P *root);
bool InsertBSTNode(BST_P *root, DataType data);
bool DeleteBSTNode(BST_P *root, DataType data);
BST_P SearchBST(BST_P *root, DataType data);

void MidOrderTraverse(BST_P root);

#endif // __BINARY_SORT_TREE__

void CreateBST(BST_P *root, int *arr, int len)
{
    *root = NULL;
    for (int i = 0; i < len; i++)
    {
        InsertBSTNode(root, arr[i]);
    }
}

void DestoryBST(BST_P *root)
{
    if (*root != NULL)
    {
        DestoryBST(&(*root)->lchild);
        DestoryBST(&(*root)->rchild);
        free(*root);
        *root = NULL;
    }
}

bool InsertBSTNode(BST_P *root, DataType data)
{
    if (*root == NULL)
    {
        *root = (BST_P)malloc(sizeof(BST_T));
        if (*root == NULL)
            return false;
        (*root)->data = data;
        (*root)->lchild = NULL;
        (*root)->rchild = NULL;
        return true;
    }
    if (data == (*root)->data)
    {
        return false;
    }
    else if (data < (*root)->data)
    {
        return InsertBSTNode(&(*root)->lchild, data);
    }
    else
    {
        return InsertBSTNode(&(*root)->rchild, data);
    }
}

bool DeleteBSTNode(BST_P *root, DataType data)
{
    if (*root == NULL)
        return false;

    if (data < (*root)->data)
    {
        return DeleteBSTNode(&(*root)->lchild, data);
    }
    else if (data > (*root)->data)
    {
        return DeleteBSTNode(&(*root)->rchild, data);
    }
    else
    {
        BST_P temp = *root;

        if ((*root)->lchild == NULL)
        {
            *root = (*root)->rchild;
            free(temp);
            return true;
        }
        else if ((*root)->rchild == NULL)
        {
            *root = (*root)->lchild;
            free(temp);
            return true;
        }
        else
        {
            BST_P parent = *root;
            BST_P left_max = (*root)->lchild;

            while (left_max->rchild != NULL)
            {
                parent = left_max;
                left_max = left_max->rchild;
            }

            (*root)->data = left_max->data;

            if (parent == *root)
            {
                parent->lchild = left_max->lchild;
            }
            else
            {
                parent->rchild = left_max->lchild;
            }

            free(left_max);
            return true;
        }
    }
}

BST_P SearchBST(BST_P *root, DataType data)
{
    if (root == NULL || *root == NULL)
        return NULL;
    if (data == (*root)->data)
    {
        return *root;
    }
    else if (data < (*root)->data)
    {
        return SearchBST(&(*root)->lchild, data);
    }
    else if (data > (*root)->data)
    {
        return SearchBST(&(*root)->rchild, data);
    }
    return NULL;
}

void MidOrderTraverse(BST_P root)
{
    if (root != NULL)
    {
        MidOrderTraverse(root->lchild);
        printf("%d ", root->data);
        MidOrderTraverse(root->rchild);
    }
}

BST_P SearchBSTF(BST_P *root, DataType data)
{

    if (((*root) == NULL) || (((*root)->data == data)))
    {
        return NULL;
    }
    else if (((*root)->lchild == NULL) && ((*root)->rchild == NULL))
    {
        return NULL;
    }
    else if ((*root)->lchild == NULL)
    {
        if (((*root)->rchild->data) == data)
        {
            return (*root);
        }
        else
        {
            return SearchBSTF(&((*root)->rchild), data);
        }
    }
    else if ((*root)->rchild == NULL)
    {
        if (((*root)->lchild->data) == data)
        {
            return (*root);
        }
        else
        {
            return SearchBSTF(&((*root)->lchild), data);
        }
    }
    else if ((((*root)->lchild->data) == data) || (((*root)->rchild->data) == data))
    {
        return (*root);
    }
    else if (((*root)->lchild->data) > data)
    {
        return SearchBSTF(&((*root)->lchild), data);
    }
    else if (((*root)->rchild->data) < data)
    {
        return SearchBSTF(&((*root)->rchild), data);
    }
    else
    {
        if (SearchBSTF(&((*root)->lchild), data) == NULL)
        {
            return SearchBSTF(&((*root)->rchild), data);
        }
        else
        {
            return SearchBSTF(&((*root)->lchild), data);
        }
    }
}

/*
bool InsertBSTNode(BST_P *root, DataType data)
{
    if (*root == NULL)
    {
        *root = (BST_P *)malloc(sizeof(BST_T));
        if (*root == NULL)
        {
            return false;
        }
        (*root)->data = data;
        (*root)->lchild = NULL;
        (*root)->rchild = NULL;
        return true;
    }
    if (data < (*root)->data)
    {
        return InsertBSTNode(&((*root)->lchild), data);
    }
    else if (data > (*root)->data)
    {
        return InsertBSTNode(&((*root)->rchild), data);
    }
    else
        return false;
}

void CreateBST(BST_P *root, int *arr, int len)
{
    *root = NULL;
    for (int i = 0; i < len; i++)
    {
        InsertBSTNode(root, arr[i]);
    }
}

void DestoryBST(BST_P *root)
{
    if (*root != NULL)
    {
        DestoryBST(&((*root)->lchild));
        DestoryBST(&((*root)->rchild));
        free(*root);
        *root = NULL;
    }
}

bool DeleteBSTNode(BST_P *root, DataType data)
{
    if (*root == NULL)
    {
        return false;
    }
    if (data < (*root)->data)
    {
        return DeleteBSTNode(&(*root)->lchild, data);
    }
    else if (data > (*root)->data)
    {
        return DeleteBSTNode(&(*root)->rchild, data);
    }
    else
    {
        BST_P current = *root;
        if (current->lchild == NULL)
        {
            *root = (*root)->rchild;
        }
        else if (current->rchild == NULL)
        {
            *root = (*root)->lchild;
        }
        else
        {
            BST_P FIND = (*root)->rchild;
            while (FIND->lchild != NULL)
            {
                FIND = FIND->lchild;
            }
            current->data = FIND->data;
            return DeleteBSTNode(&(*root)->rchild, FIND->data);
        }
        free(current);
        current = NULL;
        return true;
    }
}

BST_P SearchBST(BST_P *root, DataType data)
{
    if (*root == NULL)
    {
        return NULL;
    }
    else if (((*root)->data) > data)
    {
        return SearchBST(&((*root)->lchild), data);
    }
    else if (((*root)->data) < data)
    {
        return SearchBST(&((*root)->rchild), data);
    }
    else if (((*root)->data) == data)
    {
        return *root;
    }
    return NULL;
}

void MidOrderTraverse(BST_P root)
{
    if (root != NULL)
    {
        MidOrderTraverse(root->lchild);
        printf("%d, ", root->data);
        MidOrderTraverse(root->rchild);
    }
}

BST_P SearchBSTF(BST_P *root, DataType data)
{
    if (((*root) == NULL) || (((*root)->data == data)))
    {
        return NULL;
    }
    else if (((*root)->lchild == NULL) && ((*root)->rchild == NULL))
    {
        return NULL;
    }
    else if ((*root)->lchild == NULL)
    {
        if (((*root)->rchild->data) == data)
        {
            return (*root);
        }
        else
        {
            return SearchBSTF(&((*root)->rchild), data);
        }
    }
    else if ((*root)->rchild == NULL)
    {
        if (((*root)->lchild->data) == data)
        {
            return (*root);
        }
        else
        {
            return SearchBSTF(&((*root)->lchild), data);
        }
    }
    else if ((((*root)->lchild->data) == data) || (((*root)->rchild->data) == data))
    {
        return (*root);
    }
    else if (((*root)->lchild->data) > data)
    {
        return SearchBSTF(&((*root)->lchild), data);
    }
    else if (((*root)->rchild->data) < data)
    {
        return SearchBSTF(&((*root)->rchild), data);
    }
    else
    {
        if (SearchBSTF(&((*root)->lchild), data) == NULL)
        {
            return SearchBSTF(&((*root)->rchild), data);
        }
        else
        {
            return SearchBSTF(&((*root)->lchild), data);
        }
    }
}
*/
int main(int argc, char *argv[])
{
    int arr[] = {18, 10, 25, 16, 20, 8, 42, 9, 15, 32, 78, 39};
    BST_P root = NULL;
    BST_P result = NULL;
    bool flag = 0;

    CreateBST(&root, arr, 3);
    DestoryBST(&root);
    if (!_CrtDumpMemoryLeaks())
    {
        printf("60!\n\n");
    }

    CreateBST(&root, arr, 12);
    printf("Correct answer: 8, 9, 10, 15, 16, 18, 20, 25, 32, 39, 42, 78,\n");
    printf("Your answer:    ");
    MidOrderTraverse(root);
    printf("\n");

    result = SearchBST(&root, 54);
    assert(result == NULL);
    result = SearchBST(&root, 42);
    assert(result->data == 42);
    assert(result->lchild->data = 32);
    assert(result->rchild->data == 78);
    printf("70!\n\n");

    flag = InsertBSTNode(&root, 8);
    assert(!flag);
    flag = InsertBSTNode(&root, 19);
    assert(flag);
    flag = InsertBSTNode(&root, 23);
    assert(flag);
    printf("Correct answer: 8, 9, 10, 15, 16, 18, 19, 20, 23, 25, 32, 39, 42, 78,\n");
    printf("Your answer:    ");
    MidOrderTraverse(root);
    printf("\n");
    result = SearchBST(&root, 20);
    assert(result->data == 20);
    assert(result->lchild->data == 19);
    assert(result->rchild->data == 23);
    printf("80!\n\n");

    flag = DeleteBSTNode(&root, 99);
    assert(!flag);
    flag = DeleteBSTNode(&root, 19);
    assert(flag);
    flag = DeleteBSTNode(&root, 16);
    assert(flag);
    flag = DeleteBSTNode(&root, 8);
    assert(flag);
    flag = DeleteBSTNode(&root, 25);
    assert(flag);
    printf("Correct answer: 9, 10, 15, 18, 20, 23, 32, 39, 42, 78,\n");
    printf("Your answer:    ");
    MidOrderTraverse(root);
    printf("\n90!\n\n");

    DestoryBST(&root);
    if (!_CrtDumpMemoryLeaks())
    {
        printf("100!\n");
    }
    return 0;
}