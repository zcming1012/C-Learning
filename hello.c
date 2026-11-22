#include<stdio.h>
int main()
{
    char arr[]={1,'2',3,4,5,6,7,8,9,10};
    char* pa=&arr[1];
    printf("%d",*pa);
    return 0;
}