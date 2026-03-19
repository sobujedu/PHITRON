#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        vector<int> a(n+2);
        for(int i=1;i<=n+1;i++)
        {
            cin >> a[i];
        }
        vector<int> v(n+1);
        int j = 1;
        int k = 2;
        for(int i=1;i<=n;i++)
        {
            v[i] = max(a[j], a[k]);
            j++;
            k++;
        }
        int mn = INT_MAX;
        for(int i=1;i<=n;i++)
        {
            mn = min(mn,v[i]);
        }
        cout << mn << endl;
    }

    return 0;
}
