#include<stdio.h>
void hlo(int i)
{
    if(i==6)
    {
        return ;
    }
    printf("%d\n",i);
    hlo(i+1);
}
int main()
{
    int i=1;
    hlo(i);
    return 0;
}