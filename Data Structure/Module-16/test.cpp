#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s,t;
    cin >> s >> t;
    int freq[26] = {0}, freq_01[26] = {0};
    for(char x : s)
        freq[x - 'a']++;
    for(char x : t)
        freq_01[x - 'a']++;
    int found = 1;
    for(int i=0;i<26;i++)
    {
        if(freq_01[i]!=freq[i])
        {
            found = 0;
            break;
        }
    }
    (found == 1 ) ? cout << "true" : cout << "false";
    return 0;
}
