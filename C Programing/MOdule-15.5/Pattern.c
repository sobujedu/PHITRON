#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=0;i<2*n-1;i++)
    {
       for(int j=0;j<n+i;j++)
       {
        if(i<n)
        {
          if(j<n-i-1)
          {
            printf(" ");
          }
          else
          {
            if(i%2==0) printf("#");
            else printf("-");
          }
        }
        else
        {
          if(j>=i-n+1 && j<=3*n-i-3)
          {
            if(i%2==0)
            {
                printf("#");
            }
            else
            {
                printf("-");
            }
          }
          else if(j<=3*n-i-3)
          {
            printf(" ");
          }
        }
       }
       printf("\n");
    }
    return 0;
}