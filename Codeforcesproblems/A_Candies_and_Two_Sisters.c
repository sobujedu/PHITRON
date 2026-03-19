#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    long long int t,a,ans=0;
    while(n--)
    {
        scanf("%d",&t);
        a = t/2;
        ans = t -(a+1);
        printf("%d\n",ans);
    }
    return 0;
}