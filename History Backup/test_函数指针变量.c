#include<stdio.h> 
#include<stdlib.h>//通用工具
#include<string.h>//字符串和内存操作

/*注解：p就是一个指针(箭头光标)，*解引用就是让指针往后走(读取)，指针类型决定读多远(字节长度)
&地址就是数据的起始位置(p指针指的就是&这个地址)，&后面的变量就是其内容(&a，a就是内容)*/


int Add(int x,int y)
{
  return x+y;
}

int main()
{
  int x=0,y=0;
  scanf("%d %d",&x,&y);
  int (*pf)(int,int)=Add;//函数指针变量

  int r=(*pf)(x,y);//r是用来接收函数返回值的
/*  (*pf)(x,y)==pf(x,y)仅限在函数指针中能这样  
    (*pf)和pf在这里都可以当作是函数的入口     */
  printf("%d\n",r);
  
  return 0;
}