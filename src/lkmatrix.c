//稀疏矩阵的十字链表

#include <stdio.h>

typedef struct {
    int row, column;
    int element;
    OLNode *right, *down;
} OLNode;

typedef struct {
    OLNode **row_head; //行头指针数组
    OLNode **column_head; //列头指针数组
    int total_row, total_column, total_element;
} CrossList;
