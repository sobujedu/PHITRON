#include<bits/stdc++.h>
using namespace std;
int grid[105][105];
int mx_sum(int i,int j,int n,int m)
{
    if(i > n || j > m)
        return 0;
    if(i == n && j == m)
        return grid[i][j];
    int down  = mx_sum(i+1, j, n, m);
    int right = mx_sum(i, j+1, n, m);
    return grid[i][j] + max(down, right);
   
}

int main()
{
    int n,m;
    cin >> n >> m;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            cin >> grid[i][j];
        }
    }
    cout << mx_sum(1,1,n,m);
    return 0;
}