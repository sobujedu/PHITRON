#include<bits/stdc++.h>
using namespace std;
vector<int>dp(1005,-1);
int tetranacci(int n)
{
    if(n==1 || n==2)
      return 1;
    else if(n==3)
      return 2;
    else if(n<=0)
      return 0;
    if(dp[n]!=-1)
      return dp[n];
    dp[n] = tetranacci(n-4) + tetranacci(n-3) + tetranacci(n-2) + tetranacci(n-1);
    return dp[n];
}
int main()
{
    int n;
    cin >> n;
    cout << tetranacci(n);
    return 0;
}