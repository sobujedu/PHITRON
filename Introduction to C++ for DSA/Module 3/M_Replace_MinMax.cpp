#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int a[n];
    for(int i=0;i<n;i++)
    {
        cin >> a[i];
    }
    int mn = INT_MAX,mx = INT_MIN;
    for(int i=0;i<n;i++)
    {
        mn = min(mn,a[i]);
        mx = max(mx,a[i]);
    }
    for(int i=0;i<n;i++)
    {
       if(a[i] == mn )
       {
          a[i] = mx;
       }
       else if(a[i] == mx)
       {
          a[i] = mn;
       }
       cout << a[i] << " ";
    }
    return 0;
}