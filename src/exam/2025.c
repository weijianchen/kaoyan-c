/*
给定数组A[]，计算A[i]与其后数组元素的乘积的最大值放入res[]
要求时间及空间上尽可能高效，描述算法设计思想、用C语言实现算法并计算时空复杂度
*/

//O(1) O(log2 n) O(n) O(n^2)

/*
1 维护max与min作为从A[i]到A[n-1]的最大值与最小值
2 计算A[i]与max或min的乘积取大者放入res[i]
3 A[i]向前推进过程中更新max与min，若A[i]>max则max=A[i] 若A[i]<minx则min=A[i]
*/

#include <stdio.h>
#include "string.h"

int main(void)
{
    int i = 0;
    int n = 5;
    printf("请按以下格式输入5个数字:1,2,3,4,5并按回车结束\n");
    int A[5], res[5];
    scanf("%d", &A[i++]);
    while(getchar() == ',')
    scanf("%d", &A[i++]);

    printf("输入的数据是:\n");
    for(i = 0; i < 5; i++)
    printf("%d, ", A[i]);

    int max = A[n-1];
    int min = A[n-1];
    for(i = n-1; i >= 0; i--)
    {
        if(A[i] > max) max = A[i];
        if(A[i] < min) min = A[i];
        if(A[i] >= 0)
        res[i] = A[i] * max;
        else
        res[i] = A[i] * min;
    }
    printf("转换后的数组为:\n");
    for(i = 0; i < 5; i++)
    printf("%d, ", res[i]);
    
}

/*
三个人一起植树，甲挖坑，乙放树苗入坑并填土，丙负责为新种树苗浇水。
步骤依次为：挖树坑，放树苗，填土和浇水。
现在有铁锹和水桶各一个，铁锹用于挖树坑，填土。水桶用于浇水。
当树坑数量小于 3 时，甲才可以挖树坑。
设初始坑 = 0，铁锹水桶均可用，定义尽可能少的信号量，用 wait() 和 signal() 操作描述植树过程中三人的同步互斥关系，并说明所用信号量的作用及其初值
*/

typedef struct
{
    int res;
    process *l;
}semaphore;

void wait(semaphore){}
void signal(semaphore){}

semaphore hole = 0; //坑数量，初始为0
semaphore tree = 0; //待浇水的树苗，初始为0
semaphore tieqiu = 1; //可用工具铁锹的数量，初始为1
semaphore max = 3; //最多可以同时挖三个坑

void jia()
{
    while(1){
        wait(max);
        wait(tieqiu);
        //挖树坑;
        signal(tieqiu);
        signal(hole);
    
    }
}

void yi()
{
    while(1)
    {
        wait(hole);
        //放树苗;
        wait(tieqiu);
        //填土;
        signal(tieqiu);
        signal(max);
        signal(tree);
    }
}

void bing()
{
    while(1)
    {
        wait(tree);
        //浇水;
    }
}