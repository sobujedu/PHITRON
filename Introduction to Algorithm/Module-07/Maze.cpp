#include<bits/stdc++.h>
using namespace std;
char grid[1005][1005];
bool vis[1005][1005];
pair<int,int> parent[1005][1005];
vector<pair<int,int>> mov = {{0,1},{0,-1},{1,0},{-1,0}};
int n,m;
int di,dj;   
bool valid(int i,int j)
{
    if(i<0 || j<0 || i>=n || j>=m)
        return false;
    return true;
}
bool bfs(int si,int sj)
{
    queue<pair<int,int>> q;
    q.push({si,sj});
    vis[si][sj] = true;
    while(!q.empty())
    {
        auto par = q.front();
        q.pop();
        int par_i = par.first;
        int par_j = par.second;
        if(par_i==di && par_j==dj)
            return true;
        for(int i=0;i<4;i++)
        {
            int ci =par_i + mov[i].first;
            int cj =par_j + mov[i].second;
            if(valid(ci,cj) && !vis[ci][cj] && (grid[ci][cj]=='.' || grid[ci][cj]=='D'))
            {
                vis[ci][cj] = true;
                parent[ci][cj] = {par_i,par_j};
                q.push({ci,cj});
            }
        }
    }
    return false;
}

int main()
{
    cin >> n >> m;
    int ri,rj;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin >> grid[i][j];
            if(grid[i][j]=='R')
            {
                ri=i;
                rj=j;
            }
            if(grid[i][j]=='D')
            {
                di=i;
                dj=j;
            }
        }
    }
    memset(vis,false,sizeof(vis));
    bool found = bfs(ri,rj);
    if(found)
    {
        int ci = di;
        int cj = dj;
        while(!(ci==ri && cj==rj))
        {
            auto p = parent[ci][cj];
            ci = p.first;
            cj = p.second;
            if(grid[ci][cj]!='R')
                grid[ci][cj]='X';
        }
    }
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
           cout<<grid[i][j];
        }
        cout<<endl;
    }
    return 0;
}