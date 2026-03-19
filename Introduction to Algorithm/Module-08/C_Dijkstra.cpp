#include<bits/stdc++.h>
using namespace std;
vector<pair<int,int>>adj_list[100];
int dis[105];
vector<int>path;
void dijkstra(int src)
{
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
    pq.push({0,src});
    dis[src] = 0;
    while(!pq.empty())
    {
        auto par = pq.top();
        pq.pop();
        int par_node = par.second;
        int par_dis = par.first;
        for(auto child : adj_list[par_node])
        {
            int child_node = child.first;
            int child_dis = child.second;
            if(par_dis + child_dis < dis[child_node])
            {
                dis[child_node] = par_dis + child_dis;
                pq.push({dis[child_node],child_node});
                path.push_back(par_node);
               
            }
        }
    }
}
int main()
{
    int n,e;
    cin >> n >> e;
    while(e--)
    {
        int a,b,c;
        cin >> a >> b >> c;
        adj_list[a].push_back({b,c});
        adj_list[b].push_back({a,c});
    }
    for(int i=1;i<=n;i++)
       dis[i] = INT_MAX;
    dijkstra(1);
    // reverse(path.begin(),path.end());
    for(int i=1;i<=n;i++)
       cout << path[i] << " ";
    return 0;
}