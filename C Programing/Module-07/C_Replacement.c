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
    for(int i=0;i<n;i++)
    {
        if(arr[i]>0)
        {
            int temp = arr[i];
            temp = 1;
            arr[i] = temp;
        }
        else if(arr[i] < 0)
        {
            int remp = arr[i];
            remp = 2;
            arr[i] = remp;
        }
        printf("%d ",arr[i]);
    }
    return 0;
}