#include<bits/stdc++.h>
using namespace std;
char grid[105][105];
bool vis[105][105];
int n,m;
vector<pair<int,int>>mov = {{-1,0},{1,0},{0,-1},{0,1}};
bool valid(int i, int j)
{
    if(i<0 || i >=n || j<0 || j>=m)
      return false;
    return true;
   
}
void dfs(int si,int sj)
{
    vis[si][sj] = true;
    for(int i=0;i<4;i++)
    {
        int ci,cj;
        ci = si + mov[i].first;
        cj = sj + mov[i].second;
        if(valid(ci,cj)==true && !vis[ci][cj] && grid[ci][cj]=='.')
           dfs(ci,cj);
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
    int si,sj,vi,vj;
    cin >> si >> sj >> vi >> vj;
    if(valid(vi,vj) && grid[si][sj]=='.')
       dfs(si,sj);
    (valid(vi,vj) && vis[vi][vj]) ? cout << "YES\n" : cout << "NO\n";
    return 0;
}