#include<stdio.h> 
#include<stdlib.h>//通用工具
#include<string.h>//字符串和内存操作

//终点dest:destination 初始src:resource

//strcpy库函数为拷贝函数,用于将一个字符串复制到另一个数组去
//strcat:string concatenate字符串连接函数,将一个字符串连接到另一个数组从\0后面开始
//strcmp比较函数,两个字符串一个一个字符比较
//strn...函数为有限制字符串函数,更加灵活安全

int main()
{
  char arr1[20]="----------";
  char arr2[]="abc";
  //char* strncpy(char*dest,const char*src,size_t num)
  strncpy(arr1,arr2,3);
  printf("%s\n",arr1);
  
  strncpy(arr1,arr2,6);
  //拷贝6个元素,不够的补\0,此时arr1内部为"abc\0\0\0----\0\0\0"
  printf("%s\n",arr1);

  char arr3[20]="----\0-----";
  char arr4[]="abcdef";
  //char* strncat(char*dest,const char*src,size_t num)
  strncat(arr3,arr4,3);
  //连接3个元素之后接着会自动补一个\0，此时arr3内部为"----abc\0--\0\0\0"
  //若连接字符数超过arr4中个数则将arr4连接完成即可,不会补\0
  printf("%s\n",arr3);

  //int strncmp(const char*str1,const char*str2,size_t num)
  int r=strncmp(arr2,arr4,3);//限制只比较3个元素
  //str1大于str2返回>0,小于返回<0,相等返回0
  printf("strncmp=%d\n",r);

  return 0;
}
