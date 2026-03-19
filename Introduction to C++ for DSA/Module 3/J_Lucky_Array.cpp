#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,mn;
    cin >> n;
    int a[n];
    mn = INT_MAX;
    for(int i=0;i<n;i++)
    {
        cin >> a[i];
        mn = min(a[i],mn);
    }
    int occur;
    for(int i=0;i<n;i++)
    {
        if(a[i] == mn)
        {
            occur++;
        }
    }
    (occur % 2 != 0) ? cout << "Lucky" : cout << "Unlucky";
    return 0;
}
