#include<stdio.h>
int main()
{
    char ch;
    scanf("%c",&ch);
    int var=ch;
    if(var==122)
    {
        printf("a");
    }
    else
    {
         printf("%c",var+1);
    }
    return 0;
}