#include<stdio.h>
void mello()
{
    printf("Mello\n");
}
void gello()
{
    printf("gello\n");
    mello();
}
void hello()
{
    printf("Hello\n");
    gello();
}
int main()
{
    printf("hi\n");
    hello();
    return 0;
}