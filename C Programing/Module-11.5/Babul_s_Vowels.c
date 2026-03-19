#include<stdio.h>
int main()
{
    char n;
    scanf("%c",&n);
    if(n=='a' || n=='e' || n=='i' || n=='o'|| n=='u')
    {
        printf("Vowel\n");
    }
    else
    {
        printf("Consonant\n");
    }
    return 0;
}