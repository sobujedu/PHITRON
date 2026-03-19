#include<stdio.h>
int main()
{
    int n,x,count=0;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<n;i++)
    {
       
        for(int j=0;j<n;j++)
        {
            x = arr[0][0] ;
            if(i!=j && arr[i][j] !=0)
            {
                count = 0;
                break;
            }
            else if(i==j &&  arr[i][j] == x)
            {
                count++;
            }
        }
    }
    if(n==count)
    {
        printf("Scaler Matrix\n");
    }
    else
    {
        printf("Non Scaler Matrix\n");
    }
    return 0;
} 
