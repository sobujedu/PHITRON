#include<bits/stdc++.h>
using namespace std;
vector<int>val;
vector<int>weight;
int knapsack(int i,int mx_weight)
{
    if(i<0 || mx_weight<=0)
      return 0;
    if(weight[i]<=mx_weight)
    {
    int op1 = knapsack(i-1,mx_weight-weight[i]) + val[i];
    int op2 = knapsack(i-1,mx_weight);
    return max(op1,op2);
    }
    else
       return knapsack(i-1,mx_weight);

}
int main()
{
    int n,mx_weight;
    cin >> n >> mx_weight;
    int idx = n;
    while(n--)
    {
        int a,b;
        cin >> a >> b;
        weight.push_back(a);
        val.push_back(b);
    }
    cout << knapsack(idx-1,mx_weight) << endl;
    return 0;
}