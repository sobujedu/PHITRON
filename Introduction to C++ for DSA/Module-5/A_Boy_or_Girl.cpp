#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;
    int freq[26] = {0};
    int cnt = 0;
    for(int i = 0; i < s.size(); i++)
    {
        freq[s[i] - 'a']++;
    }

   for(int i = 0; i < 26; i++)
   {
    if(freq[i] > 0)
    {
      cnt++;
    }   
    }
    (cnt%2==0) ? cout << "CHAT WITH HER!" : cout << "IGNORE HIM!";
    return 0;
}
