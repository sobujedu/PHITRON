#include<bits/stdc++.h>
using namespace std;

int main()
{
    int q;
    cin >> q;
    list<int> l;  
    while(q--)
    {
        int x, v;
        cin >> x >> v;
        if(x < 0 || x > l.size())
        {
            cout << "Invalid\n";
        }
        else
        {
            l.insert(next(l.begin(), x), v);
            for(int val : l)
                cout << val << " ";
            cout << endl;
            l.reverse();
            for(int val : l)
                cout << val << " ";
            cout << endl;
        }
    }
    return 0;
}
