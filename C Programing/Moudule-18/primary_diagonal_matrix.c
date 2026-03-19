#include<stdio.h>
int main()
{
    int r,c;
    scanf("%d%d",&r,&c);

    if(r != c)
    {
        printf("NOT VALID\n");
        return 0;
    }

    int arr[r][c];

    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }

    int flag = 1;

    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            if(i != j && arr[i][j] != 0)
            {
                flag = 0;
            }
        }
    }

    if(flag)
        printf("DIAGONAL MATRIX\n");
    else
        printf("NOT DIAGONAL MATRIX\n");

    return 0;
}
