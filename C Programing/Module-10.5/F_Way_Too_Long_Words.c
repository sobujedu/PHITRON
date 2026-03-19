#include<stdio.h>
#include<string.h>
int main()
{
    int n;
    scanf("%d",&n);
    char str[101];
    int i=0;
    while(n--)
    {
        scanf("%s",&str);
        int lngth = strlen(str);
        if(lngth <= 10)
        {
            printf("%s\n",str);
        }
        else
        {
            printf("%c%d%c\n",str[0],lngth-2,str[lngth -1]);
        }
        i++;
    }
    return 0;
}