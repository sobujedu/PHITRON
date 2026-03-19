#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        char s[6];
        bool cnt = false;
        for(int i=0;i<6;i++)
        {
            cin >> s[i];
        }
        for(int i=0;i<6;i++)
        {
           if(s[i]=='W' && s[i+1]=='W' && s[i+2]=='W')
           {
            cnt = true;
           }
        }
        (cnt==true) ? cout << "YES\n" : cout << "NO\n";
    }
    return 0;
}