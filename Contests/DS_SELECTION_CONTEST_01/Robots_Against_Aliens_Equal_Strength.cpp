#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,m;
    cin >> n >> m;
    int a[n][m];
    if(n==1)
    {
        cout << "YES\n";
        return 0;
    }

    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)
            cin >> a[i][j];

    int esum=0, osum=0, ezero=0, ozero=0;

    for(int i=0;i<n;i++)
    {
        int row_sum = 0;
        int row_zero = 0;

        for(int j=0;j<m;j++)
        {
            row_sum += a[i][j];
            if(a[i][j]==0) row_zero++;
        }

        if(i%2==0)
        {
            esum = row_sum;
            ezero = row_zero;
        }
        else
        {
            osum = row_sum;
            ozero = row_zero;
            if(osum == esum || ozero>0 || ezero>0)
            {
                cout << "YES\n";
            }
            else
            {
                cout << "NO\n";
            }
            esum = 0;
            ezero = 0;
            osum = 0;
            ozero = 0;
        }
    }

    return 0;
}
