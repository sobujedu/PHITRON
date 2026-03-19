#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int x,y;
        cin >> x >> y;
        int scnd = 0;
        if(y%2==0)
          scnd = y/2;
        else
          scnd = y/2 + 1;
        int empcell = scnd*15 - y*4;
        int frst = 0,ans; 
        if(empcell>=x)
            ans = 0;
        else 
        {
            frst = x - empcell;
            if(frst%15==0)
               ans = frst/15;
            else
              ans = frst/15 + 1;
        }
        cout << scnd + ans << endl;
           
    }
    return 0;
}