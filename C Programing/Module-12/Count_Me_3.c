#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    while(n--)
    {
        char str[ 10001];
        scanf("%s",str);
        int i=0,cap=0,smal=0,num=0;
        while(str[i]!='\0')
        {
            if(str[i] >= 'A' && str[i] <= 'Z')
            {
                cap++;
            }
            else if(str[i] >= 'a' && str[i] <= 'z')
            {
                smal++;
            }
            else if(str[i] >= '0' && str[i] <= '9')
            {
                num++;
            }
            i++;
        }
        printf("%d %d %d\n",cap,smal,num);
    }
    return 0;
}