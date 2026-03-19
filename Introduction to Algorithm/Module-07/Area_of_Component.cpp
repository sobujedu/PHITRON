#include<bits/stdc++.h>
using namespace std;
char grid[1005][1005];
bool vis[1005][1005];
int n,m,cnt;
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
    cnt++;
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
    int mn = INT_MAX;
    memset(vis,false,sizeof(vis));
     for(int i=0;i<n;i++)
    {
       for(int j=0;j<m;j++)
       {
           cnt = 0;
           if(grid[i][j]=='.' && !vis[i][j])
           {
               dfs(i,j);
               mn = min(mn,cnt);
           }
       }
    }
    (mn == INT_MAX) ? cout << -1 : cout << mn ;
    return 0;
}