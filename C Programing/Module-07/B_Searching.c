#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    long long int arr[n];
    long long int x;
    int found=-1;
    for(int i=0;i<n;i++)
    {
        scanf("%lld",&arr[i]);
    }
    scanf("%lld",&x);
    for(int i=0;i<n;i++)
    {
        if(arr[i] == x)
        {
          found=i;
          break;
        }
    }
    if(found != -1)
    {
        printf("%d",found);
    }
    else
    {
        printf("-1");
    }
    return 0;
}