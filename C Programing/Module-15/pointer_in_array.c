// #include<stdio.h>
// int main()
// {
//     int a[5] = {1,2,3,4,5};
//     printf("%p\n",&a[0]);
//     printf("%p\n",&a[1]);
//     printf("%p\n",&a[2]);
//     printf("%p\n",&a[3]);
//     printf("%p",&a[4]);
//     return 0;
// }
#include<stdio.h>
int main()
{
    int a[5] = {1,2,3,4,5};
    *(a+1) = 100;//*a =100;
    for(int i=0;i<5;i++)
    {
        printf("%d ",a[i]);
    }
    return 0;
}