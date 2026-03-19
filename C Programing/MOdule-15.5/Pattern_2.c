#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        int num = n;
        for(int j=0;j<n;j++)
        {
           if(j < n -i -1) printf(" ");
           else
           printf("%d",num);
           num--;
        }
        printf("\n");
    
    }
    return 0;
}