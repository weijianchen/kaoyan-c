#include <stdio.h>
#include <stdlib.h>
#define MAXSIZE 10

//二维数组定义
const int m = 10;
const int n = 5;
typedef int R[n];
R x[m];

//稀疏矩阵的三元组表，只存储非零元素，每个非零元素用一个三元组表表示行号（从1开始）、列号、数值
typedef struct {
    int row, column;
    int element;
} Triple;

typedef struct {
    Triple data[MAXSIZE];
    int total_row;
    int total_column;
    int total_element;
} TSMatrix;


