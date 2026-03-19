#include<stdio.h>
int main()
{
    int n,sum=0,r,c;
    scanf("%d%d",&r,&c);
    int arr[r][c];
    for(int i=0;i<r;i++)
    {
       for(int j=0;j<c;j++)
       {
           scanf("%d",&arr[i][j]);
       }
    }
    for(int i=0;i<r;i++)
    {
       for(int j=0;j<c;j++)
       {
           sum +=arr[i][j];
       }
    }
    if(sum==0)
    {
        printf("Zero Matrix\n");
    }
    else
    {
        printf("Not Zero Matrix\n");
    }
    return 0;
}