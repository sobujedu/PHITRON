#include<stdio.h>
void fun(int* p)
{
    *p = 20;
    // printf("fun function x :%p\n",&x);
}
int main()
{
    int x;
  //scanf("%d",&x);
    fun(&x);
    printf("%d",x);
    // printf("Main function x :%p\n",&x);
    return 0;
}