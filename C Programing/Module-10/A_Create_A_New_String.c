#include<stdio.h>
int main()
{
    char S[1001];
    scanf("%s",&S);
    char T[1001];
    scanf("%s",&T);
    printf("%d %d\n",strlen(S),strlen(T));
    printf("%s %s",S,T);
    return 0;
}