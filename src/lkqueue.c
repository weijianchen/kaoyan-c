#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

//队列的基本运算：初始化、判空、入队、出队、读队头
//链队列定义，通常带头结点
typedef struct LNode
{
    int data;
    struct LNode *next;
} LNode;

typedef struct
{
    LNode *rear;
    LNode *front;
} LQueue;

void init(LQueue *q);
bool is_empty(LQueue q);
bool en_queue(LQueue *q, int data);
bool de_queue(LQueue *q, int *data);
bool get_front(LQueue q, int *data);
void traversal(LQueue q);

int main(void)
{
    LQueue q;
    printf("\nbefor inital, front to %p and rear to %p", (void *)q.front, (void *)q.rear);
    init(&q);
    printf("\nafter inital, front to %p and rear to %p", (void *)q.front, (void *)q.rear);
    printf("\n 9 入队成功？ %d", en_queue(&q, 9));
    printf("\n 5 入队成功？ %d", en_queue(&q, 5));
    printf("\n 2 入队成功？ %d", en_queue(&q, 2));
    printf("\n 7 入队成功？ %d", en_queue(&q, 7));
    traversal(q);
    int data;
    printf("\n出队成功? %d 出队 %d", de_queue(&q, &data), data);
    traversal(q);
    printf("is empty? %d", is_empty(q));
}

//初始化
void init(LQueue *q)
{
    LNode *s = (LNode*)malloc(sizeof(LNode));
    q->front = q->rear = s;
}

//判空
bool is_empty(LQueue q)
{
    return q.front == q.rear;
}

//入队
bool en_queue(LQueue *q, int data)
{
    LNode *s = (LNode *)malloc(sizeof(LNode));
    if(s == NULL) return false;
    s->data = data;
    s->next = NULL;
    q->rear->next = s;
    q->rear = s; 
    return true;
}

//出队
bool de_queue(LQueue *q, int *data)
{
    if(is_empty(*q)) return false;
    LNode *s = q->front->next;
    *data = s->data;
    if(s == q->rear)
    q->rear = q->front;
    else
    q->front->next = s->next;
    return true;
}

//取队头
bool get_front(LQueue q, int *data)
{
    if(is_empty(q)) return false;
    *data = q.front->next->data;
    return true;
}

void traversal(LQueue q)
{
    if(is_empty(q)) printf("\nit is empty queue");
    else
    {
        LNode *s = q.front->next;
        printf("\nthe queue is: ");
        while(s != NULL)
        {
            printf("%d ", s->data);
            s = s->next;
        }
    }
}
