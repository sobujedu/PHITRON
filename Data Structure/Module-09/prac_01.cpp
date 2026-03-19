#include<bits/stdc++.h>
using namespace std;
int main()
{
    list<int>l1;
    list<int>l2;
    int x;
    while(cin >> x && x!=-1)
    {
        l1.push_back(x);
    }
    while(cin >> x && x!=-1)
    {
        l2.push_back(x);
    }
    (l1==l2) ? cout << "YES\n" : cout << "NO\n";
    return 0;
}