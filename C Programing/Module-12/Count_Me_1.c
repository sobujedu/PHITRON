#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    long long int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%lld",&arr[i]);
    }
    int two=0,thre=0;
    for(int i=0;i<n;i++)
    {
       if(arr[i]%2==0)
       {
        two++;
       }
       else if(arr[i]%3 == 0)
       {
        thre++;
       }
    }
    printf("%d %d",two,thre);
    return 0;
}