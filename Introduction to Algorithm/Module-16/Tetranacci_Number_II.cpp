#include<bits/stdc++.h>
using namespace std;
#define ll long long int
int main()
{
    ll n;
    cin >> n;
    ll fibo[n+1];
    fibo[0] = 0;
    fibo[1] = 1;
    fibo[2] = 1;
    fibo[3] = 2;
    for(ll i=4;i<=n;i++)
    {
       fibo[i] = fibo[i-4] + fibo[i-3] + fibo[i-2] + fibo[i-1];
    }
    cout << fibo[n] << endl;
    return 0;
}