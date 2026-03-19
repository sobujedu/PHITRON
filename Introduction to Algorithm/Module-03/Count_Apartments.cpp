#include<bits/stdc++.h>
using namespace std;

char grid[1005][1005];
bool vis[1005][1005];
int n,m;

vector<pair<int,int>> mov = {{-1,0},{1,0},{0,-1},{0,1}};

bool valid(int i,int j)
{
    if(i<0 || i>=n || j<0 || j>=m)
        return false;
    return true;
   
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

        for(int k=0;k<4;k++)
        {
            int ci = par.first + mov[k].first;
            int cj = par.second + mov[k].second;

            if(valid(ci,cj) && !vis[ci][cj] && grid[ci][cj]=='.')
            {
                vis[ci][cj] = true;
                q.push({ci,cj});
            }
        }
    }
}

int main()
{
    cin >> n >> m;

    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)
            cin >> grid[i][j];

    memset(vis,false,sizeof(vis));

    int count = 0;

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            if(!vis[i][j] && grid[i][j]=='.')
            {
                bfs(i,j);
                count++;
            }
        }
    }

    cout << count << endl;
    return 0;
}
