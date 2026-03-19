#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,count=0;
    cin >> n;
    int a[n],b[n];
    for(int i=0;i<n;i++)
    {
        cin >> a[i];
    }
    for(int i=0;i<n;i++)
    {
        b[i] = a[n-i-1];
    }
    for(int i=0;i<n;i++)
    {
       if(a[i] == b[i])
       {
        count ++;
       }
    }
    (count==n)? cout << "YES\n" : cout << "NO\n";
    return 0;
}