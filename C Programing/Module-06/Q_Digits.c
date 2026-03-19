#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int ld;
    for(int i=1;i<=n;i++)
    {
        int x;
        scanf("%d",&x);
        do
        {
          ld=x%10;
          printf("%d ",ld);
          x /= 10;
        } while(x>0);
        printf("\n");
    }
    return 0;
}
