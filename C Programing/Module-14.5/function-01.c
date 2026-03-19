#include<stdio.h>
int char_to_ascii(char c)
{
    int res = c;
    return res;
}
char smal_to_cap(char c)
{
    int res = c - 32;
    char final = res;
    return final;
}
char cap_to_smal(char c)
{
    int res = c + 32;
    char final = res;
    return final;
}
int main()
{
    char ch;
    scanf("%c",&ch);
    int res = char_to_ascii(ch);
    printf("%d\n",res);
    char res_1 = smal_to_cap(ch);
    printf("%c\n",res_1);
    printf("%c",cap_to_smal(ch));
    return 0;
}