#include<stdio.h>
int main()
{
    int r,c;
    scanf("%d%d",&r,&c);
    int a[r][c];
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf("\n");
    for(int i=0;i<c;i++)
    {
        printf("%d ",a[1][i]);//for printing specific row
    }
    printf("\n");
    for(int i=0;i<r;i++)
    {
        printf("%d ",a[i][1]);////for printing specific column
    }
    return 0;
}