#include<stdio.h>
#include<math.h>//C标准库函数头文件 
#include<stdlib.h>//通用工具
#include<string.h>//字符串和内存操作
#include<windows.h>//windows系统编程
//查找数组中对应值的下标
int main()
{
 int arr[]={13,27,33,67,85,88,99};
 int i=88;//输入值，看数组中是否有对应
 int sz=sizeof(arr)/sizeof(arr[0]);//数组元素个数
 int left=0;
 int right=sz-1;
 while(left<=right)
 {
  int mid=(right-left)/2+left;//取中间值
    if(arr[mid]<i){
      left=mid+1;
    }
    else if(arr[mid]>i){
      right=mid-1;
    }
    else{
    printf("=%d\n",mid);//下标是多少
    break;
    } 
  }
  if(left>right)
  printf("not\n");//无对应元素
   return 0;
}