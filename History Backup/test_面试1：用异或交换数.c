#include<stdio.h> 
#include<stdlib.h>//通用工具
#include<string.h>//字符串和内存操作
#include<time.h>
/*二进制中第一位为符号位，0表示正数，1表示负数;
位移操作符建立在整数家族上使用   >>:右移操作符   <<:左移操作符;
unsigned(非负整数)的原码、反码、补码全相同;
负数原码变反码除符号位其余相反，反码变补码加1*/

//要求两个数交换，不能临时创建新变量(第三个)
int main(){
  int a=0;
  int b=0;
  scanf("%d %d",&a,&b);
  printf("before change:a=%d b=%d\n",a,b);
  // ^定义相同为0，相异为1;异或满足交换律,同时两个相同的数异或为0,0与任何数异或都为那个数本身
  a=a^b;
  b=a^b;//b=(a^b)^b=a;   b^b=0 ; 0^a=a 
  a=a^b;//a=(a^b)^a=b

  printf("after change:a=%d b=%d\n",a,b);

  return 0;
}