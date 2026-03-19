#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int w,h;
    while(n--)
    {
        scanf("%d %d",&w,&h);
        if( (w*h) == (w*w))
        {
            printf("Square\n");
        }
        else
        {
             printf("Rectangle\n");
        }
    }
    return 0;
}