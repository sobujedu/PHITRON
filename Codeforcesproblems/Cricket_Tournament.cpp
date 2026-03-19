#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int a,b;
        cin >> a >> b;
        (b <= (a-1)) ? cout << "YES\n" : cout << "NO\n";
    }
    return 0;
}