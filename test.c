#include<stdio.h> 
#include<stdlib.h>//通用工具
#include<string.h>//字符串和内存操作

/*注解：p就是一个指针(箭头光标)，*解引用就是让指针往后走(读取)，指针类型决定读多远(字节长度)
&地址就是数据的起始位置(p指针指的就是&这个地址)，&后面的变量就是其内容(&a，a就是内容)*/


int Add(int x,int y)
{
  return x+y;
}

typedef int(*pf_t)(int,int);
typedef int(* pa_t)[];

int main()
{
  int x=0,y=0;
  scanf("%d %d",&x,&y);
  int (*pf1)(int,int)=Add;//函数指针变量
  pf_t pf2=Add;
  printf("%d\n",(*pf1)(x,y));
  printf("%d\n",(*pf2)(x,y));

  int arr1[3][5]={0};
  int arr2[][10]={0};
  int (*pa1)[5]=arr1;
  pa_t pa2=arr2;
  


  return 0;
}