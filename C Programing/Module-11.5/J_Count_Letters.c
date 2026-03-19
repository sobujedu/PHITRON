#include<stdio.h>
int main()
{
    char str[10000001];
    scanf("%s",str);
    int freq[26] = {0};
    int i=0;
    while(str[i] !='\0')
    {
       freq[str[i] - 'a']++;
       i++;
    }
    for(int i=0;i<26;i++)
    {
       if(freq[i] > 0)
       {
         printf("%c : %d\n",i + 'a',freq[i]);
       }
    }
    return 0;
}