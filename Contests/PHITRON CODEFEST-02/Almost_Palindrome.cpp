#include<bits/stdc++.h>
using namespace std;
int main()
{
    // int t;
    // cin >> t;
    // while(t--)
    // {

    // }
    string s;
    cin >> s;
    string x = s;
    if(s==x)
    {
        cout << 0 << endl;
    }
    for(int i=0;i<s.size();i++)
    {
        s += s[i];
        
    }
    return 0;
}