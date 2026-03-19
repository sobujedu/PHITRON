#include<bits/stdc++.h>
using namespace std;
int main()
{
    // int t;
    // cin >> t;
    // while(t--)
    // {

    // }
    int n;
    cin >> n;
    int a[n];
    for(int i=0;i<n;i++)
    {
        cin >> a[i];
    }
    int temp = 0,ans = 0,idx;
    for(int i=0;i<n-1;i++)
    {
        if(a[i]!=a[i+1])
        {
           ans = 0;
        }
        if(a[i]==a[i+1])
        {
           ans ++;
        }
        if(ans>temp)
        {
            temp = ans;
            idx = a[i];
        }
    }
    cout << idx << " " << temp+1 << endl;
    return 0; 
}