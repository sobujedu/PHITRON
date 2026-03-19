#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,m,q;
    cin >> n >> m >> q;
    int a[n][m];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin >> a[i][j];
        }
    }
    int x,y,z,w;
    while(q--)
    {
     cin >> x >> y >> z >> w;
     int sum = 0;
     if(x==z && y==w)
     {
       cout << a[x][y] << endl;
       continue;
     }
    for (int i = x; i <= z; i++)
    {
        for (int j = y; j <= w; j++)
        {
        sum += a[i][j];
        }
    }
    cout << sum << endl;
    }
    return 0;
} 