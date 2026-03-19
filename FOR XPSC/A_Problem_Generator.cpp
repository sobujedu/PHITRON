#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n,m,cnt=0;
        cin >> n >> m;
        string s;
        cin >> s;
        sort(s.begin(),s.end());
        int freq[7] = {0};
        for(int i=0;i<s.size();i++)
        {
            freq[s[i]-'A']++;
        }
        for(int i=0;i<7;i++)
        {
           if(freq[i]<m)
             cnt += m -freq[i];
        }
        cout << cnt << endl;
    }
    return 0;
}
