#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        long long int a,b;
        cin >> a >> b;
        long long int intial = a;
        if(a%b==0)
          cout << 0 << endl;
        else
        {
           int ans = a/b + 1;
           if(a>b)
             cout << b*ans - a << endl;
           else
             cout << b-a << endl;
        }

    }
    return 0;
}