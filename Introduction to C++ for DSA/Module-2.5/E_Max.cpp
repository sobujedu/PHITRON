#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long int n,mx;
    cin >> n;
    long long int a[n];
    for(int i=0;i<n;i++)
    {
        cin >> a[i];
    }
    mx = a[0];
    for(int i=0;i<n;i++)
    {
        mx = max(mx,a[i]);
    }
    cout << mx;
    return 0;
}