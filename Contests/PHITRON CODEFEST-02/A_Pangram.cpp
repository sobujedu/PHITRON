#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n,count = 0;
    cin >> n;

    string s;
    cin >> s;

    int freq[26] = {0};

    for (int i = 0; i < n; i++)
    {
        s[i] = tolower(s[i]);
        freq[s[i] - 'a']++;
    }

    for (int i = 0; i < 26; i++)
    {
        if(freq[i]>0)
        {
            count++;
        }
    }
    (count==26) ? cout << "YES\n" : cout << "NO\n";
    return 0;
}
