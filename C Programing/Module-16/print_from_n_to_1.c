#include<stdio.h>
void hlo(int i)
{
    if(i==0) //condition
    {
        return ;
    }
    printf("%d\n",i);
    hlo(i-1); //increment/decrement
}
int main()
{
    
    hlo(5);//intialization/starting
    return 0;
}