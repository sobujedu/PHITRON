#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
    int n,x,y;
    cin >> n >> x >> y;
    if(n%2==0)
    {
        if(n*x >= ((n/2)*y))
        {
            cout << n*x << endl;
        }
        else if(((n/2)*y) > n*x)
        {
            cout << ((n/2)*y) << endl;
        }
    }
    else
    {
        if(y>x)
        {
            cout << (n/2)*y + x << endl;
        }
        else 
        {
            cout << n*x << endl;
        }
    }
    }
    
    return 0;
}