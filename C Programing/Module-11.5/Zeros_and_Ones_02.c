#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=1;i<=n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int x;
    scanf("%d",&x);
    for(int i=1;i<=n;i++)
    {
        if(i==x)
        {
            if(arr[x]== 0)
            {
                arr[x] = 1;
            }
            else
            {
                arr[x] = 0;
            }
        }
        printf("%d ",arr[i]);
    }
    return 0;
}