#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
    int n;
    cin >> n;
    long long int a[n];
    for(int i=0;i<n;i++)
    {
        cin >> a[i];
    }
    int cnt = 0;
    for(int i=0;i<n;i++)
    {
        for(int j=n-1;j>i;j--)
        {
            if(a[i]>=a[j])
            {
                cnt++;
            }
        }
    }
    cout << cnt << endl;
    }
   
    return 0;
}