#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n,one=0,zero=0;
        cin >> n;
        string s;
        cin >> s;
        for(int i=0;i<s.size();i++)
        {
            if(s[i]=='1')
              one++;
            else
             zero++;
        }
        cout << (n*one) - one + zero << endl;
    }
    return 0;
}