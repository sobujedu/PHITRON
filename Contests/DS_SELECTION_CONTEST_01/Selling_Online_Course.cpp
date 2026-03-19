#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long int n,ans;
    cin >> n;
    if(n==0)
    {
        cout << 0;
    }
    ans = 500/n;
    long long dans = ans * n;
    if(dans != 500)
    {
         cout << ans + 1;
    }
    else
    {
        cout << ans;
    }
    return 0;
}