#include<stdio.h> 
#include<stdlib.h>//通用工具 <<malloc free
#include<string.h>//字符串和内存操作

//以下函数都是在堆区进行操作的：
//void* malloc(size_t size)
//向内存的堆区申请一块连续可用的空间,大小为size字节,并返回指向这块空间的起始地址

//void* free(void*ptr) ptr指向要释放的内存块的指针,指向空间是动态开辟的
//释放之前通过动态内存分配函数(如malloc)申请的内存空间

//void* calloc(size_t num,size_t size)
//跟malloc相似,为num个大小为size的元素开辟空间,会把空间每个字节初始化为0

//void* realloc(void*ptr,size_t size)
//在不丢失原有数据的情况下,重新调整之前分配内存块的大小
//ptr要指向调整空间的起始地址,size为调整后的字节大小,原有空间足够时直接追加空间
//若不够时,寻找新空间将原有数据拷贝到新空间,释放旧的空间,返回新的起始地址

struct s
{
  int n;
  char arr[];//柔性数组成员,创建结构体时为最后一个未知大小的数组
  //柔性数组成员前面必须至少有一个其他成员
};
int main()
{
  struct s*ps=(struct s*)malloc(sizeof(struct s)+15*sizeof(char));//19字节
  //sizeof(struct s)不包含柔性数组的字节大小,故值只为4
  if(ps==NULL)
  {
    perror("use malloc error");
    return 1;
  }

  ps->n=100;
  printf("%d\n",ps->n);

  for(int i=0;i<5;i++)
  {
    ps->arr[i]=i+65;//访问赋值
    printf("%c ",ps->arr[i]);
  }
  //释放
  free(ps);
  ps=NULL;
  
  return 0;
}