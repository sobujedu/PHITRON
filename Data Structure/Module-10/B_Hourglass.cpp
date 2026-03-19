#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
    long long int s,k,m;
    cin >> s >> k >> m;
    if(s==k && s!=1)
    {
        cout << m - s << endl;
    }
    else if(s<k)
    {
        cout << 0 << endl;
    }
    else if(s>k && k != m )
    {
        cout << m - k << endl;
    }
    else if( k == m)
    {
        cout << m << endl;
    }
    else if(s== 1 && k == 1)
    {
        cout << 1 << endl;
    }
}
    return 0;
}