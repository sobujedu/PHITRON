#include<bits/stdc++.h>
using namespace std;
#define ll long long int
ll weight[10005];
ll val[10005];
ll dp[1005][1005];

ll knapsack(ll i,ll mx_weight)
{
    if(i<0 || mx_weight<=0)
      return 0;
    if(dp[i][mx_weight] != -1)
       return dp[i][mx_weight];
    if(weight[i]<=mx_weight)
    {
        ll op1 = knapsack(i-1,mx_weight-weight[i]) + val[i];
        ll op2 = knapsack(i-1,mx_weight);
        dp[i][mx_weight] = max(op1,op2);
        return  dp[i][mx_weight];
    }
    else
    { 
        dp[i][mx_weight] =knapsack(i-1,mx_weight);
        return  dp[i][mx_weight];
    }
}
int main()
{
    ll t;
    cin >> t;
    while(t--)
    {
        ll n,mx_weight;
        cin >> n >> mx_weight;
        for(ll i=0;i<n;i++)
        {
            cin >> weight[i];
        }
        for(ll i=0;i<n;i++)
        {
            cin >> val[i];
        }
        for(ll i=0;i<n;i++)
        {
        for(ll j=0;j<=mx_weight;j++)
           {
           dp[i][j] = -1;
           }
        }
        cout << knapsack(n-1,mx_weight) << endl;
    }
    return 0;
}