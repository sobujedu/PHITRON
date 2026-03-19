#include<bits/stdc++.h>
using namespace std;
vector<int>adj_list[1005];
int main()
{
    int n,e,q;
    cin >> n >> e;
    while(e--)
    {
        int a,b;
        cin >> a >> b;
        adj_list[a].push_back(b);
    }
    cin >> q;
    while(q--)
    {
        int x,y;
        cin >> x >> y;
        if(x==y)
          cout << "YES\n";
        else if(find(adj_list[x].begin(), adj_list[x].end(), y) != adj_list[x].end())
            cout << "YES\n";
        else
            cout << "NO\n";
    }
    return 0;
}
