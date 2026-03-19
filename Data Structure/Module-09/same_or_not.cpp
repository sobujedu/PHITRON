#include<bits/stdc++.h>
using namespace std;
int main()
{
    list<int>l;
    int x;
    while(true)
    {
        cin >> x;
        if(x == -1)
        {
            break;
        }
        l.push_back(x);
    }
    list<int>l2;
    while(true)
    {
        cin >> x;
        if(x == -1)
        {
            break;
        }
        l2.push_back(x);
    }
    (l == l2) ? cout << "YES\n" : cout << "NO\n";
    return 0;
}