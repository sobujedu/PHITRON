#include<stdio.h>
#include<limits.h>
void max(int a[],int x)
{
    int max =INT_MIN;
    for(int i=0;i<x;i++)
    {
        if(max < a[i])
        {
            max = a[i];
        }
    }
    printf("%d",max);

}
void min(int a[],int x)
{
    int max =INT_MAX;
    for(int i=0;i<x;i++)
    {
        if(max > a[i])
        {
            max = a[i];
        }
    }
    printf("%d ",max);

}
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    min(arr,n);
    max(arr,n);
    return 0;
}