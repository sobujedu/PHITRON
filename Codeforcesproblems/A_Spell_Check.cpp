#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        string s;
        cin >> s;
        int ii = 0, m = 0, u = 0, r = 0;
        if(s.find('T') != string::npos && n <= 5)
        {
            for(int i = 0; i < s.size(); i++)
            {
                if(s[i] == 'i') ii++;
                if(s[i] == 'm') m++;
                if(s[i] == 'u') u++;
                if(s[i] == 'r') r++;
            }
        }
        if(ii == 1 && m == 1 && u == 1 && r == 1)
            cout << "YES\n";
        else
            cout << "NO\n";
    }

    return 0;
}
