#include <stdlib.h>
#include <stdio.h>

typedef int DataType;
typedef struct BinaryTreeNode
{
    DataType data;
    struct BinaryTreeNode *left;
    struct BinaryTreeNode *right;
} BinaryTreeNode, *BinaryTree;



BinaryTree CreateBinaryTreeFromPreOrderSequence(DataType **s)
{
    if (**s == '\0')
        return NULL;
    if (**s == '*')
    {
        (*s)++;
        return NULL;
    }
    BinaryTree T = (BinaryTree)malloc(sizeof(BinaryTree));
    T->data = **s;
    (*s)++;
    T->left = CreateBinaryTreeFromPreOrderSequence(s);
    T->right = CreateBinaryTreeFromPreOrderSequence(s);
    return T;
}


void PreOrderTraversal(BinaryTree t, DataType **s)

{
    if (t == NULL)
    {
        **s = '*';
        (*s)++;
        return;
    }
    else
    {
        **s = t->data;
        (*s)++;
        PreOrderTraversal(t->left, s);
        PreOrderTraversal(t->right, s);
    }
}



void InOrderTraversal(BinaryTree t, DataType **s)

{
    if (t == NULL)
    {
        **s = '*';
        (*s)++;
        return;
    }
    else
    {
        InOrderTraversal(t->left, s);
        **s = t->data;
        (*s)++;
        InOrderTraversal(t->right, s);
    }
}


void PostOrderTraversal(BinaryTree t, DataType **s)

{
    if (t == NULL)
    {
        **s = '*';
        (*s)++;
        return;
    }
    else
    {
        PostOrderTraversal(t->left, s);
        PostOrderTraversal(t->right, s);
        **s = t->data;
        (*s)++;
    }
}


BinaryTree DestroyTree(BinaryTree *T)

{
    if (*T == NULL)
        return;

    DestroyTree(&((*T)->left));
    DestroyTree(&((*T)->right));

    free(*T);
    *T = NULL;
    T = NULL;
}