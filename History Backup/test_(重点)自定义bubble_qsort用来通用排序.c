#include<stdio.h> 
#include<stdlib.h>//通用工具
#include<string.h>//字符串和内存操作

// int comp_int(const void*p1,const void*p2)
// {
//   return (*(int*)p1 -*(int*)p2);
// }

int comp_int(const void*p1,const void*p2)
{
  int left=*(const int*)p1;//<<规范写法,防止溢出,所有整形类型都有可能溢出
  int right=*(const int*)p2;
  return (left>right)-(left<right);//左边大于右边则1减0,返回1的值
}

int comp_char(const void*p1,const void*p2)
{
  return (int)((*(char*)p1)-(*(char*)p2));//char类型在运算中会被整形提升成int
}                                         //可以不用(int)强制转换,但加上没错

void printf_arr(int*arr,int sz)
{
  for(int i=0;i<sz;i++)
  {
    printf("%d ",arr[i]);
  }
  printf("\n");
}

void printf_char(char arr[],int sz)
{
  for(int i=0;i<sz;i++)
  {
    printf("%c ",arr[i]);
  }
  printf("\n");
}

void swap(char*buf1,char*buf2,size_t width)
{
  for(size_t i=0;i<width;i++)
  {
    char tmp=*buf1;
    *buf1=*buf2;
    *buf2=tmp;
    buf1++;
    buf2++;
  }
}
// void test()
// {
//   int arr[]={2,5,7,1,9,3,8,0,6,4};
//   //对数组进行排序--升序
//   int sz=sizeof(arr)/sizeof(arr[0]);
//   printf_arr(arr,sz);
//   qsort(arr,sz,sizeof(arr[0]),comp_int);
//   printf_arr(arr,sz);
// }
// /*void qsort(void* base, //base指针指向了数组要排序的第一个元素
//              size_t num,   base指向的数组的元数个数
//              size_size,    base指向的数组中一个元素的字节数
//              int(*compar)(const void*p1,const void*p2)
//              )函数指针用来比较base指向数组中任意两个数据的大小   */
//自定义通用qsort函数，用于排序
void bubble_qsort(void* base,size_t sz,size_t width,int(*comp)(const void*p1,const void*p2))
{
  for(size_t i=0;i<sz-1;i++)
  {
    for(size_t j=0;j<sz-1-i;j++)
    {
      //comp即所调用函数的返回值
      if(comp((char*)base+j*width,(char*)base+(j+1)*width)>0)//把>0改成<0就是倒序排序
      {
        //交换元素
        swap((char*)base+j*width,(char*)base+(j+1)*width,width);
      }
    }
  }
}

void test1()
{
int arr[]={2,5,7,1,9,3,8,0,6,4};
//对数组进行排序--升序
int sz=sizeof(arr)/sizeof(arr[0]);
printf_arr(arr,sz);
bubble_qsort(arr,sz,sizeof(arr[0]),comp_int);
printf_arr(arr,sz);
} 

  void test2()
  {
    char arr[]={"zcm like ljh"};
    int sz=sizeof(arr)/sizeof(arr[0]);
    printf_char(arr,sz);
    bubble_qsort(arr,sz,sizeof(arr[0]),comp_char);
    printf_char(arr,sz);
  }

int main()
{
  //test();//测试qsort排序整形数据
  test1();//测试bubble_qsort排序整形数据
  test2();//测试bubble_qsort排序字符串数据
  return 0;
}
