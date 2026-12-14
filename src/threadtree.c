#include <stdio.h>
#include <stdlib.h>

typedef struct
{
    int data;
    ThreadTNode *lchild, *rchild;
    int ltag, rtag; 
} ThreadTNode, *ThreadTree;

//中序线索化
ThreadTNode *pre;
void in_thread(ThreadTree t)
{
    if(t != NULL)
    {
        in_thread(t->lchild);
        if(t->lchild == NULL)
        {
            t->lchild = pre;
            t->ltag = 1;
        }
        if(pre != NULL && pre->rchild == NULL)
        {
            pre->rchild = t;
            pre->rtag = 1;
        }
        pre = t;
    }
}

//查找最左下结点
ThreadTNode *first_node(ThreadTNode *node)
{
    while(node->ltag == 0)
    {
        node = node->lchild;
    }
    return node;
}

//查找结点的中序后继
ThreadTNode *next_node(ThreadTNode *node)
{
    if(node->rtag == 1) return node->rchild;
    else return first_node(node->rchild);
}

//遍历线索二叉树
void in_order(ThreadTree tree)
{
    ThreadTNode *node = first_node(tree);
    while(node != NULL)
    {
        printf("%d ", node->data);
        node = next_node(node);
    }
}
