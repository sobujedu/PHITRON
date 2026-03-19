#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,e;
    cin >> n >> e;
    vector<int>adj_list[n];
    while(e--)
    {
        int a,b;
        cin >> a >> b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a); 
    }
 
    int q;
    cin >> q;
    while(q--)
    {
        int x;
        vector<int>v;
        cin >> x;
        if(adj_list[x].empty()) 
        {
          cout << -1 << endl;
          continue; 
        }
        for(int y : adj_list[x])
            v.push_back(y);
        sort(v.begin(), v.end(), greater<int>());
        for(int z : v)
           cout << z << " ";
        cout << endl;
    }
    return 0;
}
