#include<stdio.h>
#include<string.h>
int main()
{
    char s[101];
    scanf("%s",&s);
    // int count=0;
    // int i=0;
    // while(s[i] != '\0')
    // {
    //     count++;
    //     i++;
    // }
    // printf("%d",count);
    int size = strlen(s);
    printf("%d",size);
    return 0;
}