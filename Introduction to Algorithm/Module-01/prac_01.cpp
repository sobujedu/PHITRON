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
    for(int i=0;i<n;i++)
    {
        cout << i << "->";
        for(int x : adj_list[i])
           cout << x << " ";
        cout << endl;
    }
    return 0;
}
// 6 10
// 2 1
// 2 5
// 2 4
// 2 3
// 1 5
// 5 4
// 4 3
// 4 6
// 3 6
// 5 6
