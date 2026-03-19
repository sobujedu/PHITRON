#include<stdio.h>
void fun(int a[],int n,int i,long long int sum)
{
    
    if(i==n)
    {
        printf("%lld\n",sum);
        return;
    }
    fun(a, n, i + 1, sum + a[i]);
  
}
int main()
{
    int n;
    long long int sum = 0;
    scanf("%d",&n);
    long long int a[n];
    for(int i=0;i<n;i++)
    {
        scanf("%lld",&a[i]);
    }
    fun(a,n,0,sum);
    return 0;
}