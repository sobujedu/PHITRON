#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
    int n,x,y,sum=0;
    cin >> n >> x >> y;
    int a[n];
    for(int i=0;i<n;i++)
    {
        cin >> a[i];
    }
    for(int i=0;i<n;i++)
    {
        if(a[i]*x<y)
        {
            sum += a[i]*x;
        }
        else
        {
            sum += y;
        }
    }
    cout << sum << endl;
    }
    return 0;
}