#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n, k;
        cin >> n >> k;

        int a[n];
        int mx = -1;

        for(int i = 0; i < n; i++)
        {
            cin >> a[i];
            mx = max(mx, a[i]);
        }
        if(mx < k)
        {
            cout << -1 << endl;
            continue;
        }

        int mn = INT_MAX;

        for(int i = 0; i < n; i++)
        {
            if(a[i] >= k)      
            {
                mn = min(mn, a[i] % k);
            }
        }

        cout << mn << endl;
    }

    return 0;
}
