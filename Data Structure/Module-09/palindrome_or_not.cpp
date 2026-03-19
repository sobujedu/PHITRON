#include<bits/stdc++.h>
using namespace std;
int main()
{
    list<int> l;
    int x;
    while(1)
    {
        cin >> x;
        if(x == -1)
        {
            break;
        }
        l.push_back(x);
    }
    list<int> l2(l);
    l2.reverse();
    (l == l2) ? cout << "YES\n" : cout << "NO\n";
    return 0;
}