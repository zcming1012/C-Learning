#include<stdio.h> 
#include<stdlib.h>//通用工具
#include<string.h>//字符串和内存操作

/*地址是门牌号；指针是写着门牌号的纸条；指针就是用来装地址的，可以说指针=地址；
在64位操作系统中不管什么类型指针大小都为8个字节，32位下都为4个字节；
指针类型决定解引用时读多少个字节，决定加1后指针往后移动多少字节*/

size_t my_strlen(char* brr)//指针变量做形参
{
  char* start=brr;
  while(*brr!='\0')//*解引用是把地址里的东西拿出来，brr就是指针(地址)
  {
    brr++;//char类型指针决定指针往后移动1个字节
  }
  return brr-start;//指针-指针=数
}

int main()
{
  int arr[10]={1,2,3,4,5,6,7,8,9,10};
 int* p=arr;
  for(int i=0;i<10;i++)
  { 
    printf("%d ",*(p+i));
  }
  printf("%d\n",*p+1);//*p还是首地址为1，再加1=2

  char brr1[]={"abc,abcd"};
  size_t len =my_strlen(brr1);//括号里放实参等于传数据给函数
  printf("%d\n",len);

  char brr2[]={"zcm like ljh"};//空格也算字符串长度
  len =my_strlen(brr2);
  printf("%d\n",len);

  return 0;
}