#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n,k;
        cin >> n >> k;
        int a[n];
        int mx = -1,smax = -2;
        for(int i=0;i<n;i++)
        {
            cin >> a[i];
        }
        for(int i=0;i<n;i++)
        {
            mx = max(mx,a[i]);
        }
        for(int i=0;i<n;i++)
        {
            if (a[i] != mx)
            {
            smax = max(smax, a[i]);  
            }
        }
        int ans =min(mx%k,smax%k);
        (mx<k) ? cout << -1 << endl : cout << ans << endl;
    }
    return 0;
}