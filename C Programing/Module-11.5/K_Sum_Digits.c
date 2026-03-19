#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    char str[1000001];
    scanf("%s",str);
    int sum=0;
    for(int i=0;i<n;i++)
    {
        arr[i] = str[i] - '0';
    }
    for(int i=0;i<n;i++)
    {
        sum += arr[i];
    }
    printf("%d",sum);
    return 0;
}