#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n, q;
    cin >> n >> q;

    vector<long long int> v(n);
    for(int i = 0; i < n; i++)
    {
        cin >> v[i];
    }

    vector<long long int> pre(n);
    pre[0] = v[0];

    for(int i = 1; i < n; i++)
    {
        pre[i] = pre[i-1] + v[i];
    }
    for(int j = n-1;j>=0;j--)
    {
        cout << pre[i] << " ";
    }
    return 0;
}
