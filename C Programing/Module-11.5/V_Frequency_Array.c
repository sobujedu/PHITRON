#include<stdio.h>
int main()
{
    int n,m;
    scanf("%d%d",&n,&m);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int freq[m+1];
    for(int i=1;i<m+1;i++)
    {
        freq[i] = 0;
    }
    for(int i=0;i<n;i++)
    {
        freq[arr[i]]++;
    }
    for(int i=1;i<m+1;i++)
    {
        printf("%d\n",freq[i]);
    }
    return 0;
}