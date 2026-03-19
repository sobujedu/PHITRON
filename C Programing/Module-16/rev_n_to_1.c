#include<stdio.h>
void hlo(int i)
{
    if(i==6) //condition
    {
        return ;
    }
    hlo(i+1); //increment/decrement
    printf("%d\n",i);
}
int main()
{
    
    hlo(1);//intialization/starting
    return 0;
}