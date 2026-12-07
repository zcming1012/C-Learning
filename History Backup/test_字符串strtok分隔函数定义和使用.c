#include<stdio.h> 
#include<stdlib.h>//通用工具
#include<string.h>//字符串和内存操作

//delim: delimiter分隔符 buf: buffer缓冲区

//char* strtok(char*str,const char*delim)
/*strtok根据delim参数中指定的分隔符将输入字符串str拆分成多个子字符串
用'\0'直接替换原分隔符的位置,成功时返回当前子字符串指针,没有返回NULL
首次调用：传入待分割字符串和分隔符
后续调用：传入NULL和分隔符
结束条件：当返回NULL时,表示分割完成*/
int main()
{
  char arr[]="zcm&like@ljh.forever";
  char buf[30]={0};
  strncpy(buf,arr,sizeof(buf)-1);//拷贝一份用于修改的临时数组
  //sizeof(buf)-1能防止'\0'被覆盖,留下一个位置,char类型数组元素个数就是sizeof()
  char*p="@.#!?&";//存放分隔符的集合
  for(char*pr=strtok(buf,p);pr!=NULL;pr=strtok(NULL,p))
  {
    printf("%s\n",pr);
  }
  
  return 0;
}
