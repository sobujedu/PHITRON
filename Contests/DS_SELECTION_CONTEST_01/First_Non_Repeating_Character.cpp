#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;
    int freq[26] = {0};
    for(int i = 0; i < s.size(); i++)
    {
        freq[s[i] - 'a']++;
    }
    int fnd = 0;
    for(int i = 0; i < s.size(); i++)
    {
        if(freq[s[i] - 'a'] == 1)
        {
            cout << s[i];
            return 0;
        }
        else
        {
            fnd = 0;
        }
    }
    if(fnd == 0)
    {
        cout << -1;
    }
    return 0;
}
