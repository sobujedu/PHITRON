#include<bits/stdc++.h>
using namespace std;
int main()
{
    int y;
    cin >> y;
    int a,b,c,d,temp;
    while(1)
    {
      temp = y + 1;
      y = y + 1;
      a = temp%10;
      temp /= 10;
      b = temp%10;
      temp /= 10;
      c = temp%10;
      temp /= 10;
      d = temp;
      if(a!=b && b!=c && c!=d && a!=c && a!=d && b!=d && c!=d)
      {
        break;
      }
    }
    cout << y;
    return 0;
}