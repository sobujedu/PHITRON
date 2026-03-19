#include<stdio.h>
#include<string.h>
int main()
{
    char str[1000001];
    scanf("%s",&str);
    int length=strlen(str);
    int sum=0;
    int i=0;
    while(i<length)
    {
        sum += str[i]-48;//akhen 48 hochhe 0 er ascii value 
        i++;
    }
    printf("%d",sum);
    return 0;
}