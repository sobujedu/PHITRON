#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long int n, k;
    cin >> n >> k;

    vector<long long int> v(n);

    for (long long int i = 1, j = 0; i <= n && j < n; i += 2, j++)
        v[j] = i;

    for (long long int i = 2, j = (n+1)/2; i <= n && j < n; i += 2, j++)
        v[j] = i;

    cout << v[k-1];
    return 0;
}
