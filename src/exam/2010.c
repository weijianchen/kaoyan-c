/*
题目：设计时空上尽可能高效的算法，使数组a循环左移p位
要求：
     1)算法基本设计思想
     2)用c描述并在关键处给出注释
     3)说明时空复杂度
*/

/*
1）
    目的是要把数组ab转换成数组ba，可先将a逆转为a^-1，再将b逆转为b^-1，再将(a^-1)(b^-1)逆转得ba
*/

#include <stdio.h>

void reverse(int a[], int start, int end)
{
    int i = start;
    int j = end;
    while(i < j)
    {
        int temp = a[i];
        a[i] = a[j];
        a[j] = temp;
        i++;
        j--;
    }
}

void left_shift(int a[], int p, int length){
    reverse(a, 0, p - 1);
    reverse(a, p, length - 1);
    reverse(a, 0, length - 1);
}

int main(void){
    int sample[10] = {1,2,3,4,5,6,7,8,9};
    int length = 10;
    left_shift(sample, 3, 10);
    for(int i = 0; i < length; i++)
    {
        printf("%d, ", sample[i]);
    }
    return 0;
}
