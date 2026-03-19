#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1;i<=2*n-1;i++)
    {
        if(i<=n)
        {
        for(int j=1;j<=i;j++)
        {
           printf("%d",j);
        }
        }
        else
        {
        for(int k=n+1;k<=i;k++)
        {
             printf(" ");
        }
        for (int j = 1; j <= 2*n - i; j++)
        {
            printf("%d", j);
        }
        }
        printf("\n");
    }
    return 0;
}