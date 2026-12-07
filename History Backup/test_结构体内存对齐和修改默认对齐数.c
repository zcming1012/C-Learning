#include<stdio.h> 
#include<stdlib.h>//通用工具
#include<string.h>//字符串和内存操作

 /*结构体的第1个成员对齐到和结构体变量起始位置偏移量为0的地址处
 从第2个成员变量开始,都要对齐到某个对齐数的整数倍的地址处
 对齐数 = 编译器默认对齐数与该成员变量大小的较小值
 --vs中默认的值为8
 结构体总大小为最大对齐数的整数倍
 如果嵌套了结构体的情况,包括其中结构体的每个对齐数,取最大对齐数*/

struct s1//偏移量 0 1 2 3 4 5 6 7 8 9 10 11 
{        //      c1      i i i i c2  
  char c1;
  int i;
  char c2;
};

struct s2//偏移量 0  1  2  3  4  5  6  7
{        //      c1 c2       i  i  i  i
  char c1;
  char c2;
  int i;
};

struct s3//偏移量 0 1 2 3 4 5 6 7 8 9 10 11 12 13 14 15
{        //      d d d d d d d d c3         i  i  i  i
  double d;
  char c3;
  int i;
};
// 0 1 2 3 4 5 6 7 8 9 10....22 23 24 25 26 27 28 29 30 31
//c4               s3....   ....s3 d2 d2 d2 d2 d2 d2 d2 d2
struct s4 
{
  char c4;
  struct s3;
  double d2;
};
#pragma pack(1)//修改默认对齐数为1
struct s5  //  0  1  2  3  4  5
{          // c1  i  i  i  i c2
  char c1; // 1 1 1
  int i;   // 4 1 1
  char c2; // 1 1 1
};
#pragma pack()//恢复默认对齐数
int main()
{
  printf("%zu\n",sizeof(struct s1));
  printf("%zu\n",sizeof(struct s2));
  printf("%zu\n",sizeof(struct s3));
  printf("%zu\n",sizeof(struct s4));
  printf("%zu\n",sizeof(struct s5));
  return 0;
}