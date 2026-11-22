#include<stdio.h> 
#include<stdlib.h>//通用工具
#include<string.h>//字符串和内存操作

/*注解：p就是一个指针(箭头光标)，*解引用就是让指针往后走(读取)，指针类型决定读多远(字节长度)
&地址就是数据的起始位置(p指针指的就是&这个地址)，&后面的变量就是其内容(&a，a就是内容)*/

//行：row  列：column

void printf_my(int(*pa)[5],int r,int c)
{
  for(int i=0;i<r;i++)
  {
    for(int o=0;o<c;o++)
    {
      printf("%d ",pa[i][o]);
    }
    printf("\n");
  }
}

int main()
{
  int arr[3][5]={0};
  //这里不能用&arr，用&arr是指向整个二维数组的指针,类型是int(*)[3][5]
  int(*pa)[5]=arr;//arr的类型是arr[0](int(*)[5])即一个包含5个int的一维数组

  printf_my(pa,3,5);

  return 0;
}