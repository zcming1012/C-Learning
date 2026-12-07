#include<stdio.h> 
#include<stdlib.h>//通用工具
#include<string.h>//字符串和内存操作

/*联合体大小计算：联合的大小至少是最大成员的大小
当最大成员大小不是最大对齐数的整数倍时,就要对齐到最大对齐数的整数倍*/
union un1  //最大对齐数为4,且>5
{
  char c[5];//1 8 ：1
  int i;    //4 8 ：4
};

union un2  //最大对齐数为4,且>14
{
  short c[7];//2 8 ：2
  int i;     //4 8 ：4
};

int check_sys()
{
   union un
  {
    char c;
    int i;
  }test;
  test.i=1;//小端序存放：01 00 00 00
  return test.c;//返回1则为小端序,0为大端序
}

int main()
{
  printf("%zu\n",sizeof(union un1));//8
  printf("%zu\n",sizeof(union un2));//16
  int r=check_sys();
  printf("%d\n",r);
  return 0;
}