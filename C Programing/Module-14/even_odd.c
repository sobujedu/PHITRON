#include<stdio.h>
void evodd()
{
    int n;
    scanf("%d",&n);
    if(n%2==0)
    {
        printf("EVEN\n");
    }
    else
    {
        printf("Odd");
    }
}
int main()
{
   
    evodd();
    return 0;
}