#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    for(int i=0;i<s.size();i++)
    {
        if((s[0]>='a' && s[0] <='z') && (s[i]>='A' && s[i]<='Z') )
        {
            s[0]=toupper(s[0]);
            if(i>0) s[i] = tolower(s[i]);
        }
        else if (s[i]>='A' && s[i]<='Z')
        {
            s[i] = tolower(s[i]);
        }
    }
    cout << s;
    return 0;
}