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

    int m;
    scanf("%d",&m);
    int brr[m];
    for(int i=0;i<m;i++)
    {
        scanf("%d",&brr[i]);
    }

    int crr[n+m];
    for(int i=0;i<n;i++)//coping 1st array
    {
        crr[i] = arr[i];
    }

    for(int i=0;i<m;i++)//coping 2nd array
    {
       crr[i+n] = brr[i];
    }
    
    for(int i=0;i<n+m;i++)//printing 3rd array
    {
      printf("%d ",crr[i]);
    }
    return 0;
}