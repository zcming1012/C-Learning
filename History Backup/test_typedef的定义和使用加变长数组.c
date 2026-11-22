#include<stdio.h> 
#include<stdlib.h>//通用工具
#include<string.h>//字符串和内存操作

/*注解：p就是一个指针(箭头光标)，*解引用就是让指针往后走(读取)，指针类型决定读多远(字节长度)
&地址就是数据的起始位置(p指针指的就是&这个地址)，&后面的变量就是其内容(&a，a就是内容)*/

int Add(int x,int y)
{
  return x+y;
}

//typedef是重定义指针名称，以便简化代码，增强可读性
typedef int(*pf_t)(int,int);
typedef int(* pa_t)[10];//要说明二维数组指针指向一个有多少列(10)的行

int main()
{
  int x=0,y=0;
  printf("Add=");
  scanf("%d %d",&x,&y);
  int (*pf1)(int,int)=Add;//函数指针变量
  pf_t pf2=Add;
  printf("pf1=%d\n",(*pf1)(x,y));
  printf("pf2=%d\n",(*pf2)(x,y));

  #define max_rows 10//设定最大自定义行数
  
  int arr1[max_rows][5]={0};//创建固定列数为5的数组
  int arr2[max_rows][10]={0};
  int (*pa1)[5]=arr1;
  pa_t pa2=arr2;//指针pa2指向arr2数组的首行，再后面运算中又会退化为首行的首地址
  int n=0;
  while(1)
  {
    printf("1<=n<=10\nn=");
    scanf("%d",&n);//自定义行数
    if(n<=max_rows&&n>=1)
    {
      break;
    }
    printf("error re-enter\n");
  }
  for(int i=0;i<n;i++)
  {
    for(int o=0;o<5;o++)
    {
      printf("%d ",*(*(pa1+i)+o));//解每行每列的元素地址
    }
    printf("\n");
  }

  while(1)
  {
    printf("1<=n<=10\nn=");
    scanf("%d",&n);//自定义行数
    if(n<=max_rows&&n>=1)
    {
      break;
    }
    printf("error re-enter\n");
  }
  for(int i=0;i<n;i++)
  {
    for(int o=0;o<10;o++)
    {
      printf("%d ",*(*(pa2+i)+o));
    }
    printf("\n");
  }
  
  return 0;
}