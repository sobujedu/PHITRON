#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    if(n==0)
    {
        printf("0\n");
    }
    while(n--)
    {
        int x;
        long long int fact=1;
        scanf("%d",&x);
        for(int i=0;i<x;i++)
        {
            fact = fact * (x-i);
        }
        printf("%lld\n",fact);
       
    }
    
    return 0;
}