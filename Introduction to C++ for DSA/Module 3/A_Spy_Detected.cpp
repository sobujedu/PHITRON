#include<bits/stdc++.h>
using namespace std;
int main()
{
    int x;
    cin >> x;
    while(x--)
    {
    int n,x,det;
    cin >> n;
    int a[n];
    for(int i=0;i<n;i++)
    {
        cin >> a[i];
    }
    for(int i=0;i<n;i++)
    {
        for(int j=i;j<n;j++)
        {
        if(a[i] == a[j])
        {
            x = a[j];
            break;
        }
        }
    }
    for(int i=0;i<n;i++)
    {
       if(a[i] != x)
       {
          det = i;
       }
    }
    cout << det + 1 << endl;
    }
    return 0;
}