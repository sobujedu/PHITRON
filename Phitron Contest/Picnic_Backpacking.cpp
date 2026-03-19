#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        long long int n,m,s;
        cin >> n >> m;
        long long int t[n],j[m];
        for(long long int i=0;i<n;i++)
        {
            cin >> t[i];
        }
        for(long long int i=0;i<m;i++)
        {
            cin >> j[i];
        }
        cin >> s;
        int cnt = 0;
        for(long long int i=0;i<n;i++)
        {
        for(long long int k=0;k<m;k++)
        {
            if(t[i]+j[k]==s)
              cnt++;
        }
        }
        cout << cnt << endl;
    }
    return 0;
}