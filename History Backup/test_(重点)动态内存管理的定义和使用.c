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

int main()
{
  //想创建动态内存数组int arr[]={1,2,3,4,5};
  int*p=(int*)malloc(20);
  if(p==NULL)//判断是否开辟成功
  {
    perror("use malloc error");
    return 1;
  }
  
  //使用空间
  for(int i=0;i<5;i++)
  {
    *(p+i)=i+1;
    printf("%d ",*(p+i));
  }

  //想调整空间大小
  int*pr=(int*)realloc(p,10*sizeof(int));
  p=pr;//继续使用p来维护空间
  pr=NULL;
  if(p==NULL)//判断是否开辟成功
  {
    perror("use realloc error");
    return 1;
  }

  //使用新开辟的空间
  for(int i=5;i<10;i++)
  {
    *(p+i)=i+1;
    printf("%d ",*(p+i));
  }
  //释放空间
  free(p);
  p=NULL;//释放后p为野指针,需赋空指针更安全
  return 0;
}