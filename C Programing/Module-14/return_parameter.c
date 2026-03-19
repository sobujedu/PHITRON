//return + parameter
#include<stdio.h>
int sum(int a, int b)
{
    int ans = a + b;
    return ans;
}
int sub(int a, int b)
{
    int ans = a - b;
    return ans;
}
int main()
{
    int val = sum(10,20);
    int ans = sub(20,10);
    printf("%d\n%d",val,ans);
    return 0;
}