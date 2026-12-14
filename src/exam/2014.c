/*
数据结构：二叉树的带权路径长度计算
*/

/*
操作系统：生产者消费者问题，环形缓冲区大小1000，未满则可生产，未空则可取走，某消费者连取10件后其他消费者才可接着取
*/
typedef struct
{
    int res;
    process *l;
} semaphore;

void wait(semaphore i){}
void signal(semaphore i){}

semaphore mutex.res = 1; //互斥信号量，确保互斥进入缓冲区
semaphore full.res = 0; //产品数量
semaphore empty.res = 1000; //空闲缓冲区数量
semaphore consumer_mutex.res = 1; //确保某消费者连取10件后其他消费者才可接着取

void producer()
{
    while(1){
        //生产产品;
        wait(empty);
        wait(mutex);
        //产品放入缓冲区;
        signal(mutex);
        signal(full);
    }
}

void consumer()
{
    while(1){
        wait(consumer_mutex);
        for(int j = 0; j < 10; j++)
        {
            wait(full);
            wait(mutex); //实现互斥的信号量要在实现同步的信号量之后
            //从缓冲区取走产品;
            signal(mutex);
            signal(empty);
            //消费产品
        }
        signal(consumer_mutex);
    }
}