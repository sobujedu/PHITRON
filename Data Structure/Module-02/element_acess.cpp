#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int>v ={1,2,2,4,5,2};
    // cout << v.back() << endl;
    // cout << v.front() << endl;
    // cout << v[4] << endl;
    for(auto it = v.begin();it<v.end();it++)
    {
        cout << *it << " ";
    }
    return 0;
}