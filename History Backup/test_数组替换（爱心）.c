#include<stdio.h>
#include<math.h>//C标准库函数头文件 
#include<stdlib.h>//通用工具
#include<string.h>//字符串和内存操作
#include<windows.h>//windows系统编程
int main()
{
  printf("\nljhljh###ljhj###ljhljh\n");
  Sleep(500);//休眠，单位毫秒
  printf("ljh#######lj#######ljh\n");
  Sleep(500);
  char arr1[]={"ljhljhljhljhljhljhljhl"};
  char arr2[]={"######################"};
  unsigned int left=0;
  unsigned int right=strlen(arr1)-1;//计算字符串长度，不算\0
  while(left<=right)
  {arr2[left]=arr1[left];
   arr2[right]=arr1[right];
   printf("%s\n",arr2);
   Sleep(500);
   left++;
   right--;
  }
   return 0;
}