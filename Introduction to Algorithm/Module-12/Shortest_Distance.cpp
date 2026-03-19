#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long int n,e;
    cin >> n >> e;
    long long adj_mat[n+5][n+5];
    for(long long int i=1;i<=n;i++)
    {
       for(long long int j=1;j<=n;j++)
       {
           if(i==j)
             adj_mat[i][j] = 0;
           else
             adj_mat[i][j] = LLONG_MAX;
       }
    }
    while(e--)
    {
        long long int a,b,c;
        cin >> a >> b >> c;
        adj_mat[a][b] = min(adj_mat[a][b], c);
    }
    for(long long int k=1;k<=n;k++)
    {
    for(long long int i=1;i<=n;i++)
    {
    for(long long int j=1;j<=n;j++)
    {
      if(adj_mat[i][k]!=INT_MAX &&  adj_mat[k][j] !=INT_MAX && adj_mat[i][k] + adj_mat[k][j] < adj_mat[i][j])
         adj_mat[i][j] = adj_mat[i][k] + adj_mat[k][j];
    }
    }
    }
    long long int q;
    cin >> q;
    while(q--)
    {
        long long int s,d;
        cin >> s >> d;
        if(adj_mat[s][d]!=INT_MAX)
          cout << adj_mat[s][d] << endl;
        else
          cout << -1 << endl;
    }
    return 0;
}
