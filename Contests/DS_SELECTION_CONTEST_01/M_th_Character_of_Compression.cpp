#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    int n,j=1;
    cin >> s;
    cin >> n;
    for(int i=0;i<s.size();i++)
    {
        
        if(s[i]>='3' && s[i]<='9')
        {
            j += (s[i]-'0')-2;
        }
        else
        {
            j++;
        }
        if(j==n)
        {
            cout << s[i];
            return 0;
        }
    }
    // cout << j;
    return 0;
}