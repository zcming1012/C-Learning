#include<stdio.h> 
#include<stdlib.h>//通用工具
#include<string.h>//字符串和内存操作

//要求：函数的返回值能体现出p1和p2指向的数据大小
//p1指向的数据>p2,返回>0的数字
//p1指向的数据<p2,返回<0的数字
//p1指向的数据==p2,返回0
int comp_int(const void*p1,const void*p2)
{
  return (*(int*)p1 -*(int*)p2);
}

void printf_arr(int*arr,int sz)//<<这里可以替换int*arr==int arr[]
{
  for(int i=0;i<sz;i++)
  {
    printf("%d ",arr[i]);
  }
  printf("\n");
}

void test()
{
  int arr[]={2,5,7,1,9,3,8,0,6,4};
  //对数组进行排序--升序
  int sz=sizeof(arr)/sizeof(arr[0]);
  printf_arr(arr,sz);
  qsort(arr,sz,sizeof(arr[0]),comp_int);
  printf_arr(arr,sz);
}
/*void qsort(void* base, //base指针指向了数组要排序的第一个元素
             size_t num,   base指向的数组的元数个数
             size_size,    base指向的数组中一个元素的字节数
             int(*compar)(const void*p1,const void*p2)
             )函数指针用来比较base指向数组中任意两个数据的大小   */
int main()
{
  test();//测试qsort排序整形数据
  return 0;
}
