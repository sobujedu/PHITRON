#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    long long int a[n];
    for(long long int i=0;i<n;i++)
    {
        cin >> a[i];
    }
    bool flag = false;
    for(long long int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
        if(a[i]==a[j])
        {
            flag = true;
            break;
        }
        }
        
    }
    if(flag==true)
    {
        cout << "YES\n";
    }
    else
    {
        cout << "NO\n";
    }
    return 0;
}