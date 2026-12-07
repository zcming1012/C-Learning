#include<stdio.h> 
#include<stdlib.h>//通用工具
#include<string.h>//字符串和内存操作

//void*memmove(void*destination,const void*source,size_t num)
//memmove函数完成的是内存块的拷贝,可以重叠
//num:要拷贝的数据占据的字节数

void*my_memmove(void*dest,const void*src,size_t num)
{
  void*ret=dest;
  if(dest<src)//从src后往前放,顺序即可
  {
      while(num--)
    {
      *(char*)dest=*(char*)src;
      dest=(char*)dest+1;
      src=(char*)src+1;
    }
  }
  else//从src前往后放,要倒着放
  {
    while(num--)
    {
      *((char*)dest+num)=*((char*)src+num);
    }
  }
  
  return ret;
}

int main()
{
  int arr1[]={1,2,3,4,5,6,7,8,9};
  int arr2[20]={0};
  int sz=sizeof(arr2)/sizeof(arr2[0]);
  my_memmove(arr2,arr1+2,20);
  for(int i=0;i<sz;i++)
  {
    printf("%d ",arr2[i]);
  }
  return 0;
}