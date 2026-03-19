#include<stdio.h>
#include<string.h>
int main()
{
    char str[1001];
    scanf("%s",&str);
    int length=strlen(str);
    int j=0;
    char rev[1001];
    for(int i=length-1;i>=0;i--)
    {
        rev[j]=str[i];
        j++;
    }
    rev[j]='\0';
    int m=strcmp(str,rev);
    if(m==0)
    {
        printf("YES\n");
    }
    else
    {
        printf("NO\n");
    }
    return 0;
}