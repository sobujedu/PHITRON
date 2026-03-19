#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s = "Hello";
    // for(int i=0;i<s.size();i++)
    // {
    //     cout << s[i] << " ";
    // }
    // cout << *s.begin() << endl;//point first index
    // cout << *(s.end()-1) << endl;//point last index
    for(auto it = s.begin();it<s.end();it++)//auto means string :: iterator
    {
        cout << *it << endl;
    }
    return 0;
}