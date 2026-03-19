#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        long long int a,b,c,cnt=0;
        cin >> a >> b >> c;
        if(a==1)
           cout << 1 << endl;
        else
        {
            int time1 = abs(b-c);
            int time2 = abs(1-c) + time1;
            if(time2==abs(1-a))
               cout << 3 << endl;
            else if(time2<abs(1-a))
               cout << 2 << endl;
            else
               cout << 1 << endl;
        }
        
    }
    return 0;
}