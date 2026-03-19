#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
    int n,idx;
    cin >> n;
    vector<int>v(n);
    vector<int>v2;
    for(int i=0;i<n;i++)
    {
        cin >> v[i];
    }
    int mx = INT_MIN;
    for(int i=0;i<n;i++)
    {
       mx = max(mx,v[i]);
    }
    for(int x:v)
    {
       if(x!=mx)
       {
        v2.push_back(x);
       }
    }
    if(v2.size() < 2) {
            cout << 0 << endl;
            continue;
        }
    int sum = 0;
    for(int i=0;i<v2.size()-1;i++)
    {
        sum += fabs(v2[i] - v2[i+1]);
    }
    cout << sum << endl;
    }
   
    return 0;
}