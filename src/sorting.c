//排序表定义

//插入排序
//直接插入排序

//希尔排序

//交换排序
//冒泡排序

//快速排序
int partition(int data[], int low, int high)
{
    int pivot = data[low];
    int temp;
    int l = low;
    int r = high;
    while(l < r) //左右指针交换法，非挖坑填数法
    {
        while(l < r && data[r] >= pivot) r--;
        while(l < r && data[l] <= pivot) l++;
        if(l < r)
        {
            temp = data[l];
            data[l] = data[r];
            data[r] = temp;
        }
    }
    data[low] = data[r];
    data[r] = pivot;
    return r;
}

void quick_sort(int data[], int low, int high)
{
    if(low < high)
    {
        int pivot_index = partition(data, low, high);
        quick_sort(data, low, pivot_index - 1);
        quick_sort(data, pivot_index + 1, high);
    }
}

//选择排序
//直接选择排序

//堆排序
void heapify(int data[], int size, int i) //递归堆化
{
    int largest = data[i];
    int flag = 0;
    int left = 2 * i;
    int right = 2 * i + 1;
    if(left > size) return;

    int larger = data[left];
    if(right <= size && data[right] > larger)
    {
        larger = data[right];
        flag = 1;
    }

    if(larger > largest)
    {
        if(!flag)
        {
            data[i] = larger;
            data[left] = largest;
            heapify(data, size, left);
        } else
        {
            data[i] = larger;
            data[right] = largest;
            heapify(data, size, right);
        }
    }
}

void head_adjust(int data[], int size, int k) //非递归堆化(向下调整)，下标从1开始，data[0]作为暂存单元，挖坑法
{
    data[0] = data[k];
    for(int i = k; i < size; i = 2 * i)
    {
        if(data[i] < data[i+1] && i < size) i++;
        if(data[0] > data[i]) break;
        data[k] = data[i];
        k = i;
    }
    data[k] = data[0];
}

void build_max_heap(int data[], int length) //建立大根堆，从最后一个非叶结点向前堆化
{
    for(int i = length / 2; i > 0; i--)
    head_adjust(data, length, i);
}

void heap_sort(int data[], int length) //堆排序
{
    build_max_heap(data, length);
    for(int i = length; i > 1; i--)
    {
        int temp = data[i];
        data[i] = data[1];
        data[1] = temp;

        head_adjust(data, i - 1, 1);
    }
}

//归并排序

//分配排序
//箱排序

//基数排序

#include <stdio.h>

int main(void)
{
    int a[] = {1,5,3,76,92,50,8,17};
    quick_sort(a, 0, 7);
    int i = 0;
    while(i < 8)
    {
        printf("%d, ", a[i]);
        i++;
    }
}
