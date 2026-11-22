#include<stdio.h> 
#include<stdlib.h>//通用工具
#include<string.h>//字符串和内存操作

/*注解：p就是一个指针(箭头光标)，*解引用就是让指针往后走(读取)，指针类型决定读多远(字节长度)
&地址就是数据的起始位置(p指针指的就是&这个地址)，&后面的变量就是其内容(&a，a就是内容)*/


//冒泡排序:将数组里的数从小到大的进行排序
void printf_arr(int arr[],int sz)
{
  for(int i=0;i<sz;i++)
  {
    printf("%d ",arr[i]);
  }
  printf("\n");
}
//函数传参形参的本质是指针，所以形参可以写成指针的形式
void bubble_sort(int*arr,int sz)//int*arr==int arr[]
{
  for(int i=0;i<sz-1;i++)
  {
    int flag=1;//假设1为有序
    for(int o=0;o<sz-1-i;o++)
    {
      if(arr[o]>arr[o+1])
      { 
        flag=0;//进行交换，现在说明为无序
        int tmp = arr[o+1];
        *(arr+o+1) = arr[o];// *(arr+o+1)==arr[o+1]
        *(arr+o) = tmp;// *(arr+o)==arr[o]
      }
    }
    if(flag==1)//没有进行交换，有序，跳出循环
    {
      break;
    }
  }
}

int main()
{
  int arr[]={3,7,8,6,4,2,9,1,5,0};

  int sz = sizeof(arr)/sizeof(arr[0]);
  //排序
  bubble_sort(arr,sz);
  //打印
  printf_arr(arr,sz);

  return 0;
}