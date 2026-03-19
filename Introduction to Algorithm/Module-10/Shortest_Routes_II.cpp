#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,e,q;
    cin >> n >> e >> q;
    vector<vector<long long>> adj_mat(n, vector<long long>(n, LLONG_MAX));
    for(int i=0;i<n;i++)
        adj_mat[i][i] = 0;

    while(e--)
    {
        int a,b,c;
        cin >> a >> b >> c;
        a--;   
        b--;
        adj_mat[a][b] = min(adj_mat[a][b], (long long)c);
        adj_mat[b][a] = min(adj_mat[b][a], (long long)c);
    }

    for(int k=0;k<n;k++)
    {
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(adj_mat[i][k] != LLONG_MAX && adj_mat[k][j] != LLONG_MAX)
                {
                    adj_mat[i][j] = min(adj_mat[i][j], adj_mat[i][k] + adj_mat[k][j]);
                }
            }
        }
    }
    while(q--)
    {
        int a,b;
        cin >> a >> b;
        a--;  
        b--;
        if(adj_mat[a][b] == LLONG_MAX)
            cout << -1 << endl;
        else
            cout << adj_mat[a][b] << endl;
    }
    return 0;
}
