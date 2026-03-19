#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int fd,ld;
    ld=n%10;
    fd=n/10;
    if(ld%fd==0 || fd%ld==0)
    {
        printf("YES\n");
    }
    else
    {
        printf("NO\n");
    }
    return 0;
}