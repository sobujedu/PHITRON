#include<bits/stdc++.h>
using namespace std;
int main()
{
    list<int>l;
    int x;
    while(cin >> x && x!=-1)
    {
        l.push_back(x);
    }
    l.reverse();
    for(int x:l)
        cout << x << " ";
    return 0;
}