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
    l.reverse();
    for(int val:l)
    {
        cout << val << " ";
    }
    return 0;
}