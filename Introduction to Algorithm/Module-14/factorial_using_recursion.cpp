#include<bits/stdc++.h>
using namespace std;//O(2to the power n)
int fact(int n)
{
    if(n==1)
      return 1;
    return fact(n-1) * n;
}
int main()
{
    cout << fact(5);
    return 0;
}