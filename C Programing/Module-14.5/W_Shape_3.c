#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=0;i<=2*n-1;i++)
    {
      
       for(int j=0;j<n+i;j++)
       {
        if(i<n)
        {
            if( j < n - 1 -i)
            {
                printf(" ");
            }
            else
            {
                printf("*");
            }
        }
        else 
        {
            if(j>=i-n && j<=3*n-i-2)
            printf("*");
            else if(j<=3*n-i-2)
            printf(" ");
            else if(j>=i-n)
            break;
        }
       }
       printf("\n");
      
      
    }
   
    return 0;
}
