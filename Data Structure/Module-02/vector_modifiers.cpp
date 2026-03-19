#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> v ={1,2,3,4,5};
    vector<int> v2;
    v2 = v;
    // for(int i=0;i<v2.size();i++)
    // {
    //     cout << v2[i] << " ";
    // }
    for(int x: v2)
    {
        cout << x << " ";//shortcut for loop
    }
    cout << endl;
    v2.pop_back();
    for(int x: v2)
    {
        cout << x << " ";//shortcut for loop
    }
    cout << endl;
    v.insert(v.begin()+2,100);
    for(int x: v)
    {
        cout << x << " ";//shortcut for loop
    }
    vector<int>v3={10,20,30,40,50,60};
    v.insert(v.begin()+2,v3.begin(),v3.end());
    for(int x: v)
    {
        cout << x << " ";//shortcut for loop
    }
    cout << endl;
    // v3.erase(v3.begin()+2);
    v3.erase(v3.begin()+1,v3.begin()+5);
    for(int x: v3)
    {
        cout << x << " ";//shortcut for loop
    }
    return 0;
}