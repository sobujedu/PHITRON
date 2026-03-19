#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        string s;
        cin >> s;
        int flag = 0;
        for(int i=0;i<s.size();i++)
        {
            s[0] = tolower(s[0]);
            s[1] = tolower(s[1]);
            s[2] = tolower(s[2]);
            if(s[0]=='y' && s[1]=='e' && s[2] == 's')
            {
                flag++;
            }
        }
        (flag==3) ? cout << "YES\n" : cout << "NO\n";
    }
    
    return 0;
}