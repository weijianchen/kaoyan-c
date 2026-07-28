#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

//队列的基本运算：初始化、判空、入队、出队、读队头
//顺序队列定义
#define MAXSIZE 100
typedef struct
{
    int data[MAXSIZE];
    int rear;
    int front;
} SqQueue;

void init(SqQueue *sq);
bool is_empty(SqQueue sq);
bool en_queue(SqQueue *sq, int data);
bool de_queue(SqQueue *sq, int *data);
bool get_front(SqQueue sq, int *data);
void traversal(SqQueue sq);

int main(void)
{
    SqQueue sq;
    init(&sq);
    printf("the address of new queue is %p and empty? %d ", (void *)&sq, is_empty(sq));
    printf("\n9入队成功？ %d ", en_queue(&sq, 9));
    printf("\n5入队成功？ %d ", en_queue(&sq, 5));
    traversal(sq);
    int pop_data;
    printf("\n出队成功？ %d ", de_queue(&sq, &pop_data));
    int head;
    get_front(sq, &head);
    printf("\n出队 %d 现在队头 %d ", pop_data, head);
}

//初始化
void init(SqQueue *sq)
{
    sq->front = sq->rear = 0;
}

//判空
bool is_empty(SqQueue sq)
{
    return sq.front == sq.rear;
}

//判满
bool is_full(SqQueue sq)
{
    return (sq.rear + 1) % MAXSIZE == sq.front;
}

//入队
bool en_queue(SqQueue *sq, int data)
{
    if((sq->rear + 1) % MAXSIZE == sq->front)
    return false;
    sq->data[sq->rear] = data;
    //sq->rear++; 错误用法
    sq->rear = (sq->rear + 1) % MAXSIZE;
    return true;
}

//出队
bool de_queue(SqQueue *sq, int *data)
{
    if(is_empty((*sq)))
    return false;
    *data = sq->data[sq->front];
    //(*sq).front--;
    sq->front = (sq->front + 1) % MAXSIZE;
    return true;
}

//读队头
bool get_front(SqQueue sq, int *data)
{
    if(is_empty(sq))
    return false;
    *data = sq.data[sq.front];
    return true;
}

//遍历队列
void traversal(SqQueue sq)
{
    int data;
    printf("\nthe queue is : ");
    while(!is_empty(sq))
    {
        de_queue(&sq, &data);
        printf("%d ", data);
    }
}
