#include<stdio.h>
#include<string.h>
int main()
{
    char A[11];
    scanf("%s",A);

    char B[11];
    scanf("%s",B);

    int a=strlen(A);
    int b=strlen(B);

    printf("%d %d\n",a,b);
    printf("%s%s\n",A,B);

    char temp=A[0];
    A[0] = B[0];
    B[0] = temp;

    printf("%s %s\n",A,B);
    return 0;
}