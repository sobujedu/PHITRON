#include<bits/stdc++.h>
using namespace std;
char grid[1005][1005];
bool vis[1005][1005];
int n,m;
vector<pair<int,int>> mov = {{0,1},{0,-1},{1,0},{-1,0}};
bool valid(int i,int j)
{
    return (i>=0 && i<n && j>=0 && j<m);
}

void bfs(int si,int sj)
{
    queue<pair<int,int>> q;
    q.push({si,sj});
    vis[si][sj] = true;

    while(!q.empty())
    {
        auto par = q.front();
        q.pop();

        cout << par.first << " " << par.second << endl;

        for(int i=0;i<4;i++)
        {
            int ci = par.first + mov[i].first; 
            int cj = par.second + mov[i].second;

            if(valid(ci,cj) && !vis[ci][cj] && grid[ci][cj]=='.')
            {
                q.push({ci,cj});
                vis[ci][cj] = true;
            }
        }
    }
}
int main()
{
    cin >> n >> m;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin >> grid[i][j];
        }
    }
    memset(vis,false,sizeof(vis));
    bfs(0,0);
    return 0;
}