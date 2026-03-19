#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
    string s;
    cin >> s;
    int c = 0 , o = 0,  d=0, e=0, f=0, r=0, ss=0;
       if(s[0] == 'c')
        {
            c++;
        }
        if(s[1] == 'o')
        {
            o++;
        }
        if(s[2] == 'd')
        {
            o++;
        }
        if(s[3] == 'e')
        {
            e++;
        }
        if(s[4] == 'f' ) 
        {
            f++;
        }
        if(s[5] == 'o')
        {
            o++;
        }
        if(s[6] == 'r')
        {
            r++;
        }
        if(s[7] == 'c')
        {
            c++;
        }
        if(s[8] == 'e')
        {
            e++;
        }
        if(s[9] == 's')
        {
            ss++;
        }
       cout << 10 - (c + o + d + f + r +e + ss) << endl;
    }
    return 0;
}