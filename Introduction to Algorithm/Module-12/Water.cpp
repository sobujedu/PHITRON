#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        long long int n;
        cin >> n;
        long long int a[n];
        for(long long int i=0;i<n;i++)
            cin >> a[i];
        int mx = INT_MIN, mi = -1;
        int smx = INT_MIN, smi = -1;
        vector<int>v;
        for(long long int i=0;i<n;i++)
        {
          if(a[i]>mx)
          {
             mx = a[i];
             mi = i;
          }
        }
        for(long long int i=0;i<n;i++)
        {
          if(a[i]!=mx && a[i]>smx)
          {
             smx = a[i];
             smi = i;
          }
        }
        v.push_back(mi);
        v.push_back(smi);
        sort(v.begin(),v.end());
        for(int x : v)
           cout << x << " ";
        cout << endl;
    }
    return 0;
}