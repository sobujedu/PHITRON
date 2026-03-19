#include<stdio.h>
int main()
{
    int n=10;
    printf("%d\n",n);
    printf("%p\n",&n);//to print the adress of n
    int* ptr;//pointer variable
    ptr = &n;//adress of n
    *ptr = 20;//to change the value
    printf("%p\n",ptr);//value of ptr
    printf("%d\n",*ptr);//value of the adress
    printf("%p",&ptr);//adress of ptr
    return 0;
}