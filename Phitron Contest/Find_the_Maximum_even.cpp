#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long int n;
    cin >> n;
    long long int a[n];
    for(long long int i=0;i<n;i++)
    {
        cin >> a[i];
    }
    long long int mx=-1,sum=0;
    for(long long int i=0;i<n;i++)
    {
        if(a[i]%2==0)
            mx = max(mx,a[i]);
    }
    
    for(long long int i=0;i<n;i++)
    {
    for(long long int j=i+1;j<n;j++)
    {
        sum = a[i] + a[j];
          if(sum%2==0)
             mx = max(mx,sum);
    }
  
    }
    (mx > 0) ? cout << mx << endl : cout << -1 << endl;
    return 0;
}