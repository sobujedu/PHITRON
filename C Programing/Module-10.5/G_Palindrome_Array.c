#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    long long int arr[n];
    int tre=1;
    for(int i=0;i<n;i++)
    {
        scanf("%lld",&arr[i]);
    }
    long long int rev[n];
    for(int i=n-1,j=0;i>=0;i--,j++)
    {
        rev[j] = arr[i];
    }
    for(int i=0,j=0;i<n && j<n;i++,j++)
    {
        if(arr[i] != rev[j])
        {
            tre = 0;
            break;
        }
    }
    if(tre==1)
    {
        printf("YES\n");
    }
    else
    {
        printf("NO\n");
    }
    return 0;
}