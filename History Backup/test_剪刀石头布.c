#include<stdio.h>
#include<math.h>//C标准库函数头文件 
#include<stdlib.h>//通用工具
#include<string.h>//字符串和内存操作
#include<windows.h>//windows系统编程
#include<stdbool.h>//提供布尔类型和值
#include<time.h>

int main(){
  srand((unsigned int)time(NULL));
  while(1){
  
    int a=rand()%3;
    char num[10];//创建数组
    printf("scanf:jiandao/shitou/bu\nYou: ");
    scanf("%9s",num);/*%9s是限制读取字符防止溢出，num前面不需要加&
      单个变量或字符为栋需要指向，数组为小区，直接从小区第一个元素(栋)读取*/
      printf("system:");
      if(a==0)
    {
      printf("jiandao\n");
    }
    else if(a==1)
    {
      printf("shitou\n");
    }
    else
    {
      printf("bu\n");
    }
    //strcmp(str1,str2)是按两ASCII码值相减，若字符串完全相同才返回0，否则返回非0
    if(
    (strcmp(num,"jiandao")==0&&a==0)||
    (strcmp(num,"shitou")==0&&a==1)||
    (strcmp(num,"bu")==0&&a==2))
    {
      printf("continue\n");
      continue;
    }
    else if(((strcmp(num,"jiandao")==0)&&a==2)||
            ((strcmp(num,"shitou")==0)&&a==0)||
            ((strcmp(num,"bu")==0)&&a==1))
    {        printf("win\n");
            break;
    }
    else
    {
      printf("lose the game\n");
      break;
    }
  }
  return 0;
}