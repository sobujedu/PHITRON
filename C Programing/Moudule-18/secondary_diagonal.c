#include<stdio.h>
#include<stdbool.h>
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

    bool is_diagonal = true;

    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
           
            if((i + j) != (r - 1) && arr[i][j] != 0)
            {
                is_diagonal = false;
            }
        }
    }

    if(is_diagonal = true)
        printf("SECONDARY DIAGONAL MATRIX\n");
    else
        printf("NOT SECONDARY DIAGONAL MATRIX\n");

    return 0;
}
