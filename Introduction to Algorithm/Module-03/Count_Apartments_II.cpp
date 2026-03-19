#include<bits/stdc++.h>
using namespace std;
char grid[105][105];
bool vis[105][105];
int n,m,cnt=0;
vector<pair<int,int>>mov = {{-1,0},{1,0},{0,-1},{0,1}};
bool valid(int i, int j)
{
    if(i<0 || i >=n || j<0 || j>=m)
      return false;
    return true;
   
} 
int dfs(int si,int sj)
{
    cnt++;
    vis[si][sj] = true;
    for(int i=0;i<4;i++)
    {
        
        int ci = si + mov[i].first;
        int cj = sj + mov[i].second;
        if(valid(ci,cj)==true && !vis[ci][cj] && grid[ci][cj]=='.')
           dfs(ci,cj);
    }
    return cnt;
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
    vector<int>v;
    int hash = 0;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            if(!vis[i][j] && grid[i][j]=='.')
            {
                v.push_back(dfs(i,j));
                cnt = 0;
            }
            if(!vis[i][j] && grid[i][j]!='.')
                hash++;
        }
    }
    sort(v.begin(), v.end()); 
    if(hash==n*m)
      cout << 0 << endl;
    else 
    {
        for(int x : v)
            cout << x << " ";
    }
    return 0;
}