#include<bits/stdc++.h>
using namespace std;
int main()
{
    long int n;
    cin >> n;
    int a[n];
    for(long long int i=0;i<n;i++)
    {
        cin >> a[i];
    }
    sort(a,a+n);
    for(long long int i=0;i<n;i++)
    {
        cout << a[i] << " ";
    }
    cout << "\n";
    sort(a,a+n,greater<long long int>());
     for(long long int i=0;i<n;i++)
    {
        cout << a[i]  << " ";
    }
    return 0;
}