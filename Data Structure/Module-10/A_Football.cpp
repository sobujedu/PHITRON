#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    int zero = 0, one = 0;
    for(int i=0;i<s.size();i++)
    {
        if(s[i] == '0')
        {
            zero++;
            one = 0;
            if(zero == 7)
            {
                cout << "YES";
                return 0;
            }
            
        }
        else if(s[i] == '1')
        {
            one++;
            zero = 0;
            if(one == 7)
            {
                cout << "YES\n";
                return 0;
            }
        }
    }
    cout << "NO\n";
    return 0;
}