#include<stdio.h>
int main()
{
    int n,m,count=0;
    scanf("%d%d",&n,&m);
    int a[n][m];
    if(n !=m)
    {
        printf("NO\n");
        return 0;
    }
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
         if((i==j || i+j == n-1) && a[i][j] == 1)
         {
            count ++;
         }
         if(i!=j && i+j != n-1 && a[i][j] !=0)
         {
            count--;
         }
      }
    }
    if(n%2 ==0 && count==2*n)
    {
        printf("YES\n");
    }
    else if(n%2 !=0 && count==2*n-1)
    {
        printf("YES\n");
    }
    else
    {
        printf("NO\n");
    }
    return 0;
}