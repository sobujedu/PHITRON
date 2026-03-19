#include<bits/stdc++.h>
using namespace std;
int par[10005];
int group_size[10005];
int find(int node)
{
    if(par[node] == -1)
       return node;
    int leader = find(par[node]);
    par[node] = leader;
    return leader;
}
void dsu_union(int node1,int node2)
{
    int leader1 = find(node1);
    int leader2 = find(node2);
    if(group_size[leader1] >= group_size[leader2])
    {
        par[leader2] = leader1;
        group_size[leader1] += group_size[leader2];
    }
    else
    {
        par[leader1] = leader2;
        group_size[leader2] += group_size[leader1];
    }
    
}
int main()
{
    memset(par,-1,sizeof(par));
    for(int i=1;i<=10005;i++) group_size[i] = 1;
    int n,e,cnt=0;
    cin >> n >> e;
    bool cycle = false;
    while(e--)
    {
        int a,b;
        cin >> a >> b;
        int leaderA = find(a);
        int leaderB = find(b);
        if(leaderA == leaderB)
           cnt++;
        else
          dsu_union(a,b);
    }
    cout << cnt;
    return 0;
}
