#include <stdio.h>
#include <stdlib.h>

//二叉树顺序实现
#define MAXSIZE 100
typedef struct
{
    int bt[MAXSIZE + 1];//按完全二叉树编号规则存放，bt[1]为根，bt[2]为左孩子，若bt[]为0则为虚结点
    int size;
} SqBiTree;