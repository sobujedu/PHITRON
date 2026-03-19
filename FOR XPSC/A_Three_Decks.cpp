#include<bits/stdc++.h>
using namespace std;
#define ll long long int
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        ll a,b,c;
        cin >> a >> b >> c;
        ll ans =a+c-2*b;
        if(ans<0)
          cout << "NO\n";
        else if(ans%3==0)
          cout << "YES\n";
        else
          cout << "NO\n";
    }
    return 0;
}