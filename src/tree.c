#include <stdio.h>
#include <stdlib.h>

//树的双亲表示法
typedef struct 
{
    int data;
    int parent;
} ParentTreeNode;

ParentTreeNode ParentTree[100];

//树的孩子链表表示法
typedef struct
{
    int child;
    ChildNode *next;
} ChildNode;

typedef struct
{
    int data;
    ChildNode *first_child;
} ChildTreeNode;

typedef struct
{
    ChildTreeNode child_tree[100];
    int nodes;
} ChildTree;

//树的孩子兄弟链表表示法
typedef struct
{
    int data;
    CSTNode *first_child;
    CSTNode *rihgt_sibling;
} CSTNode, *ChildSiblingTree;
