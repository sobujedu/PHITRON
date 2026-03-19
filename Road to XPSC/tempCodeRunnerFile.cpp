#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long int n,k;
    cin >> n >> k;
    long long int a[n];
    for(long long int i=0;i<n;i++)
    {
        cin >> a[i];
    }
    sort(a,a+n);
    if(n==1 && k==1)
      cout << a[0] << endl;
    int idx = 0;
    else
    {
    for(long long int i=0;i<n;i++)
    {
        if(k==i)
        {
            idx = a[i-1];
            break;
        }
       
    }
    cout << idx << endl;
    }
    return 0;
}