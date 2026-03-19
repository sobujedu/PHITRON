#include<stdio.h>
#include<string.h>
int main()
{
    int n;
    scanf("%d",&n);
    while(n--)
    {
        char a[51],b[51];
        scanf("%s %s",a,b);
        int val=strlen(a) + strlen(b);
        char new[val+1];
        int i=0;
        int j=0,f=0;
        while(a[j] != '\0' && b[f] != '\0')
        {
            new[i++] = a[j++];
            new[i++] = b[f++];
        }
        while (a[j] != '\0')
        {
            new[i++] = a[j++];
        }
        while (b[f] != '\0')
        {
            new[i++] = b[f++];
        }
        new[i] = '\0';
        printf("%s\n",new);

    }
    return 0;
}