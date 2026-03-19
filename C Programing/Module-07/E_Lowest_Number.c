#include<stdio.h>
#include<limits.h>
int main()
{
    int n;
    scanf("%d",&n); 
    int min=INT_MAX;
    int idx = 0;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++)
    {
        if(min > arr[i])
        {
            min = arr[i];
            idx = i;
        }
    }
    printf("%d %d",min,idx+1);
    return 0;
}