#include<stdio.h> 
#include<stdlib.h>//通用工具
#include<string.h>//字符串和内存操作

/*注解：p就是一个指针(箭头光标)，*解引用就是让指针往后走(读取)，指针类型决定读多远(字节长度)
&地址就是数据的起始位置(p指针指的就是&这个地址)，&后面的变量就是其内容(&a，a就是内容)*/

/*const修饰指针变量,限制了通过该指针进行操作的权力;
放在*的右边：const修饰指针变量本身(p)，可以通过指针改变指针指向的内容(m);
放在*的左边：const修饰指针变量指向的内容(*p)，可以改变指针的指向(&a)*/

int main()
{
  int n = 10;
  int m = 100;
  int a = 1000;
  
  /*const*/ int* const p1 = &n;
  printf("%d\n",*p1);
  *p1 = m;//变量m作为内容赋值到*p1
  //no:p1 = &m 
  printf("%d\n",*p1);//读取内容为m

  const int* /*const*/ p2 = &m;
  printf("%d\n",*p2);
  p2 = &a;//指针指向了a的地址
  //no:*p2 = a
  printf("%d\n",*p2);//读取了&a的内容

  return 0;
}