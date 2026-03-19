#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    string b = s;
    reverse(s.begin(),s.end());
    string a = s;
    if(b==a)
    {
        cout << "YES\n";
    }
    else 
    {
        cout << "NO\n";
    }
    return 0;
}