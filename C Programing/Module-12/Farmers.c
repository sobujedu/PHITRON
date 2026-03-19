#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    while(n--)
    {
        int mOne,mtwo,day;
        scanf("%d %d %d",&mOne,&mtwo,&day);
        float temp=(mOne*day/(mOne+mtwo));
        int res=day-temp;
        printf("%d\n",res);
    }
    return 0;
}