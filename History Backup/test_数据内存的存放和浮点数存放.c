#include<stdio.h> 
#include<stdlib.h>//通用工具
#include<string.h>//字符串和内存操作
#include<math.h>

#define exp 0.0000001

int main()
{
  int a1[]={1,2,3,4};
  int*ptr1=(int*)(&a1+1);//+1是指针跳过整个数组
  int*ptr2=(int*)((int)a1+1);//+1是地址数值加1表示加1个字节
  printf("%x,%x\n",*(ptr1-1),*ptr2);
  //*(ptr1-1)==ptr1[-1]

  //浮点数的正确判断
  if(0.1+0.2==0.3)//浮点数在内存中存放不一定精确
    printf("==\n");
  else
    printf("!=\n");
  //abs是求整数绝对值函数
  if(fabs(0.1+0.2-0.3)<exp)//fabs是求浮点绝对值函数
    printf("==\n");
  else
    printf("!=\n");
  
  return 0;
}