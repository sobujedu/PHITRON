#include<stdio.h>
void array(int a[],int n,int i)
{
    if(i==n)
    {
        return ;
    }
    printf("%d ",a[i]);
    array(a,n,i+1);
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
    array(arr,n,0);
    return 0;
}