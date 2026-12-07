#include<stdio.h> 
#include<stdlib.h>//通用工具
#include<string.h>//字符串和内存操作

//void*memset(void*ptr,int value,size_t num)
//memset函数用来设置内存块的内容,将内存中指定长度的空间设置为指定内容
//把value值转化为unsigned char数据,以字节为单位来设置
int main()
{
  char arr1[]={"hello world"};
  memset(arr1,'x',6);
  printf("%s\n",arr1);
  int arr2[]={1,2,3,4,5};
  //01 00 00 00  02 00 00 00  03 00... 每一组00就是一个字节 内存地址从低到高存放
  //01 01 01 01  01 00 00 00  03 00... 每一个数都是16进制：0000 0000 8个比特位
  memset(arr2,1,5);//故意写5字节的,方便理解小端序的内存存放
  for(int i=0;i<5;i++)
  {
     printf("%d ",arr2[i]);
  }
  printf("\n");

  //int memcmp(const void*ptr1,const void*ptr2,size_t num)
  //比较内存块的大小,单位是字节,num是字节数
  int r=memcmp(arr1,arr2,12);
  printf("%d\n",r);

  return 0;
}