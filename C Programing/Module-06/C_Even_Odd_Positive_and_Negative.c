#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int even=0;
    int odd=0;
    int postive=0,negative=0;
    for(int i=0;i<n;i++)
    {
       int x;
       scanf("%d",&x);
       if(x%2==0)
       {
        even++;
        if(x>0)
        {
            postive++;
        }
        else if(x<0)
        {
            negative++;
        }
       }
       else 
        {
             odd++;
        if(x>0)
        {
            postive++;
        }
        else if(x<0)
        {
            negative++;
        }
        }
    }
    printf("Even: %d\n",even);
    printf("Odd: %d\n",odd);
    printf("Positive: %d\n",postive);
    printf("Negative: %d\n",negative);
    return 0;
}