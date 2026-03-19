#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[3],count=n,sum;
    for(int i=0;i<n;i++)
    {
        sum = 0;
        for(int i=0;i<3;i++)
        {
            scanf("%d",&arr[i]);
            sum += arr[i];
        }
        if(sum<2)
        {
          count --;
        }
    }
    printf("%d",count);
    return 0;
}