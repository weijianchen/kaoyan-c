/*
操作系统：n>=3个哲学家和m>=1个碗，要求尽可能多的哲学家同时就餐
*/

typedef struct
{
    int res;
    process *l;
} semaphore;

void wait(semaphore){}
void signal(semaphore){}

semaphore bowl = min(n - 1, m); //取哲学家-1与碗数中的较小者，定义为最多允许max名哲学家同时就餐
semaphore chopsitics[n - 1] = {1}; //桌上有n支筷子，编号0到n-1

void philosopher(int i) //第i名哲学家
{
    while(1)
    {
        wait(chopstics[i]);
        wait(chopstics[i + 1]);
        wait(bowl);
        //就餐
        signal(bowl);
        signal(chopsitics[i]);
        signal(chopsitics[i + 1]);
        //思考
    }
}

/*
数据结构：带头结点的单链表，要求算法原地工作且时间上尽可能高效，使其变为a[1]->a[n]->a[2]->a[n-1]...
标准三要求：设计思想、语言实现、时间复杂度
*/

/*

*/
typedef struct
{
    int data;
    LNode *next;
} LNode, *LList;


