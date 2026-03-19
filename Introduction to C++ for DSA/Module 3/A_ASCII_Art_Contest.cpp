#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a , b , c;
    cin >> a >> b >> c;
    int mn = min(a,b);
    mn = min(mn,c);
    int mx = max(a,b);
    mx = max(mx,c);
    if(mx - mn >= 10)
    {
        cout << "check again";
    }
    else
    {
        if(a!=mn && a!= mx)
        {
            cout << "final" << " " << a;
        }
        else if(b!=mn &&  b!= mx)
        {
            cout << "final "<< b;
        }
        else if(c!=mn &&  c!= mx)
        {
            cout << "final" << " " << c;
        }
        else 
        {
            cout << "final" << " " << mn;
        }
    }
    return 0;
}