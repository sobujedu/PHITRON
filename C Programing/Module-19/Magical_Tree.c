#include<stdio.h>
int main()
{
    int n,y=10,e=4;
    scanf("%d",&n);
    for(int i=1;i<=n;i+=2)
    {
        y++;
        e++;
    }
    for(int i=0;i<y;i++)
    {
        for(int j=0;j<n+10;j++)
        {
           if(i<=e)
           {
            if(j<e-i || j>e+i)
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
            if(j<e-(n-1)/2 || j>e+(n-1)/2)
            {
                printf(" ");
            }
            else
            {
                printf("*");
            }
           }
        }
        printf("\n");
    }
    return 0;
}