#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,xi=0,yi=0,zi=0,x,y,z;
    cin >> n;
    while(n--)
    {
        cin >> x >> y >> z;
        xi += x;
        yi += y;
        zi += z;
    }
    (xi==0 && yi==0 && zi==0) ? cout << "YES\n" : cout << "NO\n";
    return 0;
}