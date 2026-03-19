#include<bits/stdc++.h>
using namespace std;
char grid[1005][1005];
bool vis[1005][1005];
int n,m;
int si,sj,fi,fj;
vector<pair<int,int>>mov = {{-1,0},{1,0},{0,-1},{0,1}};
bool valid(int i, int j)
{
    if(i<0 || i >=n || j<0 || j>=m)
      return false;
    return true;
}
bool dfs(int si,int sj)
{
   
    if(si==fi && sj==fj)
      return true;
    vis[si][sj] = true;
    for(int i=0;i<4;i++)
    {
        int ci,cj;
        ci = si + mov[i].first;
        cj = sj + mov[i].second;
        if(valid(ci,cj) && !vis[ci][cj]  && grid[ci][cj]!='#' )
        {
            if(dfs(ci,cj))   
              return true;
        }
    }
    return false;
}
int main()
{
    cin >> n >> m;
    for(int i=0;i<n;i++)
    {
       for(int j=0;j<m;j++)
       {
           cin >> grid[i][j];
           if(grid[i][j]=='A')
           {
            si = i;
            sj = j;
           }
           if(grid[i][j]=='B')
           {
            fi = i;
            fj = j;
           }
       }
    }
    memset(vis,false,sizeof(vis));
    if(dfs(si,sj))
        cout<<"YES\n";
    else
        cout<<"NO\n";
    return 0;
}