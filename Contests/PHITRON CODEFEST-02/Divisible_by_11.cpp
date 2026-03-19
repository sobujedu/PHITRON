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
    int odd=0,even=0;
    for(int i=0;i<s.size();i++)
    {
       if(i%2==0)
       {
        odd += s[i]-'0';
       }
       else
       {
        even += s[i]-'0';
       }
    }
    ((odd-even)%11==0) ? cout << "YES\n" : cout << "NO\n";
    return 0;
}