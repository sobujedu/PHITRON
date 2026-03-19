#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s, d;
    cin >> s;
    sort(s.begin(),s.end());
    for(int i = 0; i < s.size(); i++)
    {
        if(s[i] != '+')   
        {
            d += s[i];
        }
    }
    for(int i=0;i<d.size();i++)
    {
        cout << d[i];
        if(i==d.size()-1)
        {
            break;
        }
        cout << "+";
    }
    return 0;
}
