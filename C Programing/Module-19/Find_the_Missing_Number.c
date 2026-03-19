#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    while(n--)
    {
        long long int a,b,c;
        long long int m;
        scanf("%lld",&m);
        scanf("%lld%lld%lld",&a,&b,&c);
        long long int x = m/(a*b*c);
        if(m==0)
        {
            printf("0\n");
        }
        else if(x==0)
        {
            printf("-1\n");
        }
        else if(m%(x*a*b*c) == 0 )
        {
            printf("%lld\n",x);
        }
        else
        {
            printf("-1\n");
        }
    }
    return 0;
}