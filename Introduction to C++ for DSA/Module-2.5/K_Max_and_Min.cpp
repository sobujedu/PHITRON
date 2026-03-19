#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b,c;
    cin >> a >> b >> c;
    int mn =  min(a,b);
    int mx = max(a,b);
    cout << min(mn,c) << " " << max(mx,c) << endl;
    return 0;
}