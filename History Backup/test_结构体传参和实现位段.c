#include<stdio.h> 
#include<stdlib.h>//通用工具
#include<string.h>//字符串和内存操作

struct s
{
  int arr[100];
  size_t num;
};
//设计结构体实现位段,成员名后面要有一个冒号和数字
//位段更节省空间,但跨平台可移植性差,小知识点
//位段的实现成员必须是整形家族类型,数字表示二进制所占位数
struct A
{
  int a:2;//占2个比特位
  int b:5;
  int c:10;
  int d:30;
};

void printfs(struct s*ps)//结构体传参时用指针能提升效率
{
  for(int i=0;i<5;i++)
  {
    printf("%d ",ps->arr[i]);//指针访问结构体成员变量
  }
  printf("%d\n",ps->num);//(*ps).num==ps->num; ->也包括解引用
}

int main()
{
  struct s s1={{1,2,3,4,5},100};//结构体初始化
  printfs(&s1);//结构体地址传参

  printf("%zu\n",sizeof(struct A));
  
  return 0;
}