#include<stdio.h>
#include<math.h>
int main()
{
    int n,c,sum=0,cum=0;
    scanf("%d",&n);
    int a[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    for(int i=0;i<n;i++)
    {
       for(int j=0;j<n;j++)
        {
           if(i == j )
           {
            sum += a[i][j];
           }
           if(i+j == n-1)
           {
            cum += a[i][j];
           }
        }
    }
    printf("%d\n",abs(sum-cum));
    return 0;
}