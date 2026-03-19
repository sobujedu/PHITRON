#include<stdio.h>
int main()
{
    char ch;
    scanf("%c",&ch);
    int var=ch;
    if(var >= 48 && var <= 57)
    {
        printf("IS DIGIT");
    }
    else if(var >= 65 && var <= 90)
    {
        printf("ALPHA\nIS CAPITAL");
    }
    else 
    {
        printf("ALPHA\nIS SMALL");
    }
    return 0;
}