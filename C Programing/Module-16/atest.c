#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int brr[((n+1)/2)];
    for(int i=0;i<((n+1)/2);i++)
    {
       if(i%2==0)
       {
        brr[i] = arr[i];
       }
    }
     for(int i=0;i<((n+1)/2);i++)
    {
       printf("%d ",brr[i]);
    }
    return 0;
}