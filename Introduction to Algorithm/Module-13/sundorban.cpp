#include<bits/stdc++.h>
using namespace std;

char grid[35][35];
bool vis[35][35];
int level[35][35];
int n;
int spi, spj, epi, epj;

vector<pair<int,int>> mov = {{-1,0}, {1,0}, {0,-1}, {0,1}};

bool valid(int i, int j)
{
    return (i >= 0 && i < n && j >= 0 && j < n);
}

void bfs(int si, int sj)
{
    queue<pair<int,int>> q;
    q.push({si, sj});
    vis[si][sj] = true;
    level[si][sj] = 0;

    while(!q.empty())
    {
        pair<int,int> par = q.front();
        q.pop();

        int par_i = par.first;
        int par_j = par.second;

        for(int k = 0; k < 4; k++)
        {
            int ci = par_i + mov[k].first;
            int cj = par_j + mov[k].second;

            if(valid(ci, cj) && !vis[ci][cj] && grid[ci][cj] != 'T')
            {
                q.push({ci, cj});
                vis[ci][cj] = true;
                level[ci][cj] = level[par_i][par_j] + 1;
            }
        }
    }
}

int main()
{
    while(cin >> n)
    {
        memset(vis, false, sizeof(vis));
        memset(level, -1, sizeof(level));

        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < n; j++)
            {
                cin >> grid[i][j];

                if(grid[i][j] == 'S')
                {
                    spi = i;
                    spj = j;
                }
                else if(grid[i][j] == 'E')
                {
                    epi = i;
                    epj = j;
                }
            }
        }
        bfs(spi, spj);
        cout << level[epi][epj] << endl;
    }
    return 0;
}
