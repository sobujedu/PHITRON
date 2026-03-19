#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        list<int>l;
        int n,x,s;
        cin >> n >> x >> s;
        int a[n];
        for(int i=0;i<n;i++)
        {
            cin >> a[i];
        }
        int sum = 0;
        for(int i=0;i<n;i++)
        {
            sum += a[i];
        }
        if(sum==x)
          cout << "YES\n";
        else
        {
            // while(sum<x)
            //     sum += s;
            (x-sum%s==0) ? cout << "YES\n" : cout << "NO\n";
        }
    }
    return 0;
}