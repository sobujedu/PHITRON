#include<stdio.h>
void fun(int x)
{
    x = 20;
    printf("fun function x :%p\n",&x);
}
int main()
{
    int x;
  //scanf("%d",&x);
    fun(x);
    printf("Main function x :%p\n",&x);
    return 0;
}