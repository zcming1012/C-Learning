#include<stdio.h>
#include<math.h>//C标准库函数头文件 
#include<stdlib.h>//通用工具
#include<string.h>//字符串和内存操作
#include<windows.h>//windows系统编程
#include<stdbool.h>//提供布尔类型和值
void test(){
  int n=10;//局部变量每出这个函数生命周期就结束了
  n++;
  printf("%d ",n);
}
void test1(){
  static int n=10;/*static修饰局部变量，使变量从内存的栈区存储到静态区
  只有程序结束，变量才销毁，内存才回收，但作用域不变*/
  n++;                
  printf("%d ",n);
}
int main(){
  for(int i=0;i<=5;i++){
    test();
  }
  printf("\n");
  for(int i=0;i<=5;i++){
    test1();
  }
  return 0;
}