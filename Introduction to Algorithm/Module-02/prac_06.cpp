#include<bits/stdc++.h>
using namespace std;
vector<int>adj_list[1005];
bool visit[1005];
int level[1005];
int parent[1005];
void bfs(int src)
{
    queue<int>q;
    q.push(src);
    visit[src] = true;
    level[src] = 0;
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
            level[child] = level[parnt] + 1;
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
    memset(level,-1,sizeof(level));
    memset(parent,-1,sizeof(parent));
    int src,dst;
    cin >> src >> dst;
    bfs(src);
    cout << level[dst] << endl;
    int s,d;
    cin >> s >> d;
    bfs(s);
    vector<int>path;
    int node = d;
    while(node != -1)
    {
     path.push_back(node);
     node = parent[node];
    }
    reverse(path.begin(), path.end());
    for(int x : path)
        cout << x << " ";
}
