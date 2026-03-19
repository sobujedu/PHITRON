#include<bits/stdc++.h>
using namespace std;
vector<int>adj_list[1005];
bool visit[1005];
// int level[1005];
int parent[1005];
void bfs(int src)
{
    queue<int>q;
    q.push(src);
    visit[src] = true;
    // level[src] = 0;
    while(!q.empty())
    {
       
        int parnt = q.front();
        q.pop();
        for(int child : adj_list[parnt])
        {
            if(!visit[child])
            {
            q.push(child);
            visit[child] = true;
            // level[child] = level[parnt] + 1;
            parent[child] = parnt;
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
        int a,b;
        cin >> a >> b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
    memset(visit,false,sizeof(visit));
    // memset(level,-1,sizeof(level));
    memset(parent,-1,sizeof(parent));
    int src,dst;
    cin >> src >> dst;
    bfs(src);
    // for(int i=0;i<n;i++)
    // {
    //    cout << i << " parent->" << parent[i] <<endl;
    // }
    vector<int>path;
    int node = dst;
    while(node != -1)
    {
     path.push_back(node);
     node = parent[node];
    }
    reverse(path.begin(), path.end());
    for(int x : path)
        cout << x << " ";
}
// 7 7
// 0 1
// 1 3
// 3 2
// 1 4
// 3 5
// 2 5
// 5 6
// 0 6