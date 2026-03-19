#include<stdio.h>
#include<string.h>
int is_palindrome(char s[])
{
    int i=0;
    char r[1001];
    int len = strlen(s);
    for (int i = 0; i < len; i++) {
        r[i] = s[len - i - 1];
    }
    r[len]='\0';
    int x = strcmp(s,r);
    if(x==0) return 1;
    else return 0;
}
int main()
{
    char s[1001];
    scanf("%s",s);
    int x=is_palindrome(s);
    if(x==1) printf("Palindrome\n");
    else printf("Not Palindrome\n");
    return 0;
}