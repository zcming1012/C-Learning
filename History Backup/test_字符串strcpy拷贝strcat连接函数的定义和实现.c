#include<stdio.h> 
#include<stdlib.h>//通用工具
#include<string.h>//字符串和内存操作

//strcpy库函数为复制函数,用于将一个字符串复制到另一个数组去
//终点dest:destination 初始src:resource
char* my_strcpy(char*dest,const char*src)//自创strcpy函数
{
  char*ret=dest;//创建char*变量保存起始dest地址
  while(*src!='\0')
  {
    *dest=*src;
    src++;
    dest++;
  }
  *dest=*src;//把'\0'也复制过来

  return ret;
}
//字符串连接函数strcat:string concatenate,将一个字符串连接到另一个里
char* my_strcat(char*dest,const char*src)
{
  char*ret=dest;
  while(*dest)//使dest先指到\0
  {
    dest++;
  }
  strcpy(dest,src);//直接使用strcpy函数拷贝
  return ret;
}

int main()
{
  char arr1[]="zcm like ljh";
  char arr2[20]={0};
  printf("arr1=%s\n",arr1);
  char*pr=my_strcpy(arr2,arr1);//调用自创strcpy函数,可以创建变量来接收
  printf("after copy arr2=%s\n",pr);//也可以直接打印arr2

  char arr3[20]="zcm ";
  char arr4[]="like ljh";
  printf("arr3=%s\n",arr3);
  printf("arr4=%s\n",arr4);
  my_strcat(arr3,arr4);//调用自创strcat函数
  printf("after strcat arr3=%s\n",arr3);

  return 0;
}
