#include<stdio.h> 
#include<stdlib.h>//通用工具
#include<string.h>//字符串和内存操作

//枚举变量是遵循作用域规则的,若声明在函数内,只能在函数内使用
enum color
{
  red,//0  未赋值默认从0开始自增
  blue=2,//未赋值的变量自动为前面赋值变量加1
  green,//3
};

int main()
{
  printf("red = %d\n",red);
  printf("blue = %d\n",blue);
  printf("green = %d\n",green);

  enum color c1=blue;//创建枚举变量
  //enum color c1=2;  c++中对类型检查更严格
  //整型变量不能赋值给枚举变量
  printf("c1 = %d\n",c1);

  return 0;
}