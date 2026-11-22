#include<stdio.h> 
#include<stdlib.h>//通用工具
#include<string.h>//字符串和内存操作

struct stu
  {
    char*name;//用char name[]也可以
    int age;
    size_t tall;
  };

int cmp_stu_name(const void*p1,const void*p2)
{
  //比较字符串要用strcmp,返回值就是整形
  return strcmp(((struct stu*)p1)->name,((struct stu*)p2)->name);
}

int cmp_stu_age(const void*p1,const void*p2)
{
  return (((struct stu*)p1)->age -((struct stu*)p2)->age);
}

int cmp_stu_tall(const void*p1,const void*p2)
{
   size_t t1=((struct stu*)p1)->tall;
   size_t t2=((struct stu*)p2)->tall;
   return (t1>t2)-(t1<t2);//<<规范安全写法(高级写法)
}

void swap(char*buf1,char*buf2,size_t width)
{
  for(size_t i=0;i<width;i++)
  {
    char tmp=*buf1;//创临时变量,解引用交换
    *buf1=*buf2;
    *buf2=tmp;
    buf1++;
    buf2++;
  }
}
// /*void qsort(void* base, //base指针指向了数组要排序的第一个元素
//              size_t num,   base指向的数组的元数个数
//              size_size,    base指向的数组中一个元素的字节数
//              int(*compar)(const void*p1,const void*p2)
//              )函数指针用来比较base指向数组中任意两个数据的大小   */
//自定义通用qsort函数，用于排序      width宽度表示一个元素的字节数即sizeof(arr[0])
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

void printf_stu(struct stu*arr,int sz)
{
  for(int i=0;i<sz;i++)
  {
    printf("%s %d %zu  ",arr[i].name,arr[i].age,arr[i].tall);
  }
  printf("\n");
}

void test3()
{
  struct stu arr[]={{"zcm",18,178},{"ljh",19,161},{"ljhzcm",36,339}};
  int sz=sizeof(arr)/sizeof(arr[0]);

  bubble_qsort(arr,sz,sizeof(arr[0]),cmp_stu_name);
  printf("by name: ");
  printf_stu(arr,sz);//按名字排序

  bubble_qsort(arr,sz,sizeof(arr[0]),cmp_stu_age);
  printf("by age : ");
  printf_stu(arr,sz);//按年龄排序

  bubble_qsort(arr,sz,sizeof(arr[0]),cmp_stu_tall);
  printf("by tall: ");
  printf_stu(arr,sz);//按身高排序
}

int main()
{
  test3();//测试结构体排序

  return 0;
}
