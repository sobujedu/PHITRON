#include<stdio.h>

void oneton(int n)
{
    for(int i=1;i<=n;i++)
    {
       printf("%d ",i);
    }
    printf("\n");
}
int main()
{
    int x;
    scanf("%d",&x);
    oneton(x);
    return 0;
}