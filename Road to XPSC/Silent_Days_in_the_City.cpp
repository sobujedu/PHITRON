#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    long long int a[n];
    for(long long int i=1;i<=n;i++)
    {
        cin >> a[i];
    }
    int q;
    cin >> q;
    while(q--)
    {
        int l,r;
        cin >> l >> r;
        int cnt = 0;
        for(long int i=l;i<=r;i++)
        {
            if(i!=1 && i!=n)
            {
              if(a[i] < a[i+1] && a[i] < a[i-1])
              cnt++;
            }
        }
        cout << cnt << endl;
    }
    return 0;
}