#include<stdio.h> 
#include<stdlib.h>//通用工具
#include<string.h>//字符串和内存操作

//加法:add 减法:subtract 乘法:multiply 除法:divide
void menu()
{
  printf("---0.exit--------\n");
  printf("---1.add 2.sub---\n");
  printf("---3.mul 4.div---\n");
  printf("---choose:    ---\n");
}

int Add(int x,int y)
{
  return x+y;
}

int Sub(int x,int y)
{
  return x-y;
}

int Mul(int x,int y)
{
  return x*y;
}

int Div(int x,int y)
{
  return x/y;
}

int main()
{
  int input=0;
  int x=0,y=0,r=0;
  do
  {
  menu();
  scanf("%d",&input);
  int (*pfarr[])(int,int)={NULL,Add,Sub,Mul,Div};//函数指针数组
  if(input>=1&&input<=4)//判断输入是否在1-4之间
  {
    printf("enter 2 number:");//输入两个数字
    scanf("%d %d",&x,&y);
    r=(*pfarr[input])(x,y);//pfarr[input]==(*pfarr[input])
    //也可以通过改成[input-1]来减少上面数组里的NULL占位符
    printf("result:%d\n",r);
  }
  else if(input==0)
  {
    printf("exiting game now");
  }
  else
  {
    printf("error\nPlease re-enter:");
  }
  }while(input);

  return 0;
}
