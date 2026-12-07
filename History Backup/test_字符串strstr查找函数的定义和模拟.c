#include<stdio.h> 
#include<stdlib.h>//通用工具
#include<string.h>//字符串和内存操作

//终点dest:destination 初始src:resource

//strstr为查找函数,查找str2指向字符串在str1指向字符串中第一次出现的位置
//char* strstr(const char*str1,const char*str2)
char* my_strstr(const char*str1,const char*str2)
{
  const char*s1=str1;//设置arr1查找配对起点
  const char*s2=str2;//设置arr2查找配对起点
  const char*cp=str1;//设置arr1每次对比的起点
  if(*str2=='\0')//若str2为空字符串,则返回str1
  {
    return (char*)str1;
  }
  while(*cp)//循环对比直到cp指向arr1的\0
  {
    while(*s1==*s2 && s1 && s2)
    {
      s1++;
      s2++;
      if(*s2=='\0')
      {
        return (char*)cp;//强转char*返回
      }
    }
    cp++;
    s1=cp;//使s1重新回到cp新对比的起点
    s2=str2;//重置s2回到起点
  }
  return NULL;//没找到,返回空指针
}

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
