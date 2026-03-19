#include<bits/stdc++.h>
using namespace std;
#define ll long long int
bool reach(ll i,ll n)
{
    if(i==n)
     return true;
    else if(i>n)
     return false;
    bool op1 = reach(i*10,n);
    bool op2 = reach(i*20,n);
    return op1 || op2;

}
int main()
{
    ll t;
    cin >> t;
    while(t--)
    {
    ll n;
    cin >> n;
    if(n==1)
      cout << "YES\n";
    else if(n<10)
      cout << "NO\n";
    else
    {
        if(reach(1,n))
          cout << "YES\n";
        else
          cout << "NO\n";
    }
    }
    return 0;
}