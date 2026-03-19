#include<stdio.h>
int my_abs(int x)
{
    if(x>0) return x;
    else return x*-1;
}
int  my_len(char s[])
{
    int i=0;
    while(s[i] != '\0')
    {
        i++;
    }
    return i;
}
int count_odd(int arr[],int x)
{
    int count = 0;
    for(int i=0;i<x;i++)
    {
        if(arr[i]%2 != 0)
        {
            count++;
        }
    }
    return count;
}
void change_it(int arr[],int x)
{
    arr[x-1] = 100;
} 
int main()
{
    int n;
    scanf("%d",&n);
    char s[100];
    scanf("%s",s);
    int x = my_abs(n);
    int arr[x];
    for(int i=0;i<x;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("%d\n", my_abs(n));
    printf("%d\n", my_len(s));
    printf("%d\n",count_odd(arr,x));
    change_it(arr,x);
    for(int i=0;i<x;i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;
}