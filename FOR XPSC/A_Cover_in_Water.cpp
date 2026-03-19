#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n,total_dot=0,cnt=0;
        cin >> n;
        string s;
        cin >> s;
        for(char c : s)
        {
            if(c=='.')
            {
             total_dot++;
             cnt++;
             if(cnt==3)
               break;
            }
            else
             cnt = 0;
            
        }
        if(cnt==3)
          cout << 2 << endl;
        else
          cout << total_dot << endl;
    }
    return 0;
}