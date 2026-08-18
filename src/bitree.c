#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

//二叉树的链式存储（二指针式）
typedef struct BiTNode
{
    int data;
    struct BiTNode *lchild, *rchild;
} BiTNode, DataType, *BiTree;

//基本运算：初始化、求双亲、求左孩子及右孩子、左右插枝、左右剪枝、遍历
bool init(BiTree *bt);
BiTNode *parent(BiTree bt, int node);
BiTNode *lchild(BiTree bt, int node);
BiTNode *rchild(BiTree bt, int node);
bool insert_left(BiTree *bt, int node, BiTree bt1);//若node不存在或者已存在左子树则空操作
bool insert_right(BiTree *bt, int node, BiTree bt1);
bool del_left(BiTree *bt, int node);
bool del_right(BiTree *bt, int node);

//辅助实现层次遍历的链队
typedef struct
{
    BiTNode *node;
    LNode *next;
} LNode;

typedef struct
{
    LNode *rear, *front;
} LQueue;

void init_que(LQueue *lq);
bool en_que(LQueue *lq, DataType *btn);
bool de_que(LQueue *lq, DataType **btn);

//辅助实现非递归先序及中序遍历的顺序栈
typedef struct
{
    BiTNode *node[100];//指针数组
    int top;
} SqStack;

void init_sqstack(SqStack *s);
bool push_sqstack(SqStack *s, DataType *node);
bool pop_sqstack(SqStack *s, DataType **node);

//辅助实现非递归后序遍历的数据结构
typedef struct
{
    BiTree node;
    int tag;
} SqStackPost;

bool init(BiTree *bt)
{
    *bt = (BiTree)malloc(sizeof(BiTNode));
    (*bt)->data = 0;
    (*bt)->lchild = (*bt)->rchild = NULL;
}

BiTNode *parent(BiTree bt, int node)
{
    //
}

BiTNode *lchild(BiTree bt, int node)
{
    //
}

BiTNode *rchild(BiTree bt, int node)
{
    //
}

bool insert_left(BiTree *bt, int node, BiTree bt1)
{
    //
}

bool insert_right(BiTree *bt, int node, BiTree bt1)
{
    //
}

bool del_left(BiTree *bt, int node)
{
    //
}

bool del_right(BiTree *bt, int node)
{
    //
}

void init_que(LQueue *lq)
{
    LNode *s = (LNode*)malloc(sizeof(LNode));
    lq->front = lq->rear = s;
}

bool en_que(LQueue *lq, DataType *btn)
{
    LNode *s = (LNode*)malloc(sizeof(LNode));
    s->node = btn;
    s->next = NULL;
    lq->rear->next = s;
    lq->rear = s;
}

bool de_que(LQueue *lq, DataType **btn)
{
    if(lq->front == lq->rear) return false;
    LNode *s = lq->front->next;
    *btn = lq->front->node;
    if(lq->front->next == lq->rear)
    lq->rear = lq->front;
    else
    lq->front->next = s->next;
    free(s);
    return true;
}

void init_sqstack(SqStack *s)
{
    s->top = -1;
}

bool push_sqstack(SqStack *s, DataType *node)
{
    if(s->top > 98) return false;
    s->node[s->top] = node;
    s->top++;
    return true;
}

bool pop_sqstack(SqStack *s, DataType **node)
{
    if(s->top = -1) return false;
    *node = s->node[s->top];
    s->top--;
    return true;
}

//递归式先根、中根、后根遍历
void pre_order(BiTree bt)
{
    BiTNode *n = bt;
    if(n != NULL)
    {
        printf("%d ", n->data);
        pre_order(n->lchild);
        pre_order(n->rchild);
    }
}

void in_order(BiTree bt)
{
    BiTNode *n = bt;
    if(n != NULL)
    {
        in_order(n->lchild);
        printf("%d ", n->data);
        in_order(n->rchild);
    }
}

void post_order(BiTree bt)
{
    BiTNode *n = bt;
    if(n != NULL)
    {
        post_order(n->lchild);
        post_order(n->rchild);
        printf("%d ", n->data);
    }
}

void level_order(BiTree bt)
{
    LQueue lq;
    init_que(&lq);
    en_que(&lq, bt);
    BiTNode *node = bt;
    while(lq.front != lq.rear)
    {
        de_que(&lq, &node);
        print("%d ", node->data);
        en_que(&lq, node->lchild);
        en_que(&lq, node->rchild);
    }
}

//先序和中序建立二叉树
bool creat_with_pre(BiTree bt, int pre[], int in[])
{
    //
}

//递归消除，先根、中根、后根遍历算法，非递归
void pre_order_no_recursive(BiTree bt)
{
    SqStack s;
    ini_sqstack(&s);
    BiTNode *node = bt;
    while(node != NULL || s.top != -1)
    {
        if(node != NULL)
        {
            printf("%d ", node->data);
            push_sqstack(&s, node);
            node = node->lchild;
        }
        else
        {
            pop_sqstack(&s, &node);
            node = node->rchild;
        }
    }
}

void in_order_no_recursive(BiTree bt)
{
    SqStack s;
    ini_sqstack(&s);
    BiTNode *node = bt;
    while(node != NULL || s.top != -1)
    {
        if(node != NULL)
        {
            push_sqstack(&s, node);
            node = node->lchild;
        }
        else
        {
            pop_sqstack(&s, &node);
            printf("%d ", node->data);
            node = node->rchild;
        }
    }
}

void post_order_no_recursive(BiTree bt)
{
    SqStackPost sq[100];
    int top = -1;
    BiTree p = bt;
    while(p != NULL || top >= 0)
    {
        while(p != NULL)
        {
            sq[++top].node = p;
            sq[top].tag = 0;
            p = p->lchild;
        }
        while(top >= 0 && sq[top].tag == 1){
            p = sq[top--].node;
            printf("%d ", p->data);
        }
        if(top >= 0)
        {
            sq[top].tag = 1;
            p = sq[top].node->rchild;
        }
    }
}
