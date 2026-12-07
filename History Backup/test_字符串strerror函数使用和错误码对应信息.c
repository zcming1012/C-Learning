#include<stdio.h> 
#include<stdlib.h>//通用工具
#include<string.h>//字符串和内存操作
//#include<errno.h>//一个全局变量errno,里面存放着最新的错误码

//char*strerror(int errnum)
//strerror函数可以通过参数errnum表示错误码,得到对应的错误信息,并返回错误信息字符串的首地址
int main()
{
  for(int i=0;i<=10;i++)
  {
    printf("%d: %s\n",i,strerror(i));//打印每个错误码数字对应的错误信息
  }
  printf("\n");
  
  //如果是"w",会新创建这个文件,打开它
  FILE*pfile=fopen("20261130.txt","r");//"r":以读的形式打开该文件,没找到返回NULL,而且会设置错误码
  if(pfile==NULL)
  {
    perror("error");//打印完内容后会自动加冒号和一个空格,再打印错误信息
    return 1;//perror==printf+strerror;   printf("%s",strerror(errno));
  }
  else{printf("open success");}
  fclose(pfile);
  pfile=NULL;

  return 0;
}
