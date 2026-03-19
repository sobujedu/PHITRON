#include<stdio.h>
int main()
{
    char s[50];
    fgets(s,50,stdin);//(name,size,stdin)
    printf("%s",s);
    return 0;
}