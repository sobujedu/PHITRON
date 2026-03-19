#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;
    int freq[26] = {0};
    for(char c : s)
    {
        c = tolower(c);      
        freq[c - 'a']++;
    }
    int cnt=0,e=0,g=0,y=0,p=0,t=0;
    for(int i = 0; i < 26; i++)
    {
      char ch = i + 'a';
      if (freq[i] > 0)
      {
        if(ch=='e')
        {
            e = freq[i];
        }
        else if(ch=='g')
        {
            g = freq[i];
        }
        else if( ch=='p')
        {
            y = freq[i];
        }
        else if(ch=='t')
        {
            p = freq[i];
        }
        else if( ch=='y')
        {
            t = freq[i];
        }
      }
    }
    int one = min(e,g);
    int two = min(one,y);
    int thre =min(two,p);
    int four = min(thre,t);
    cout << four;
    return 0;
}
