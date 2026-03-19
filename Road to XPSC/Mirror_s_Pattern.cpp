#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int incr = n ,decr = n;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
           if(i==1)
              cout << j;
           else if(i==n)
           {
              cout << incr;
              incr--;
           }
           else if(j==1)
             cout << i;
           else if(j==n)
             cout << decr;
           else
             cout << " ";
        }
        cout << endl;
        decr--;
    }
    return 0;
}