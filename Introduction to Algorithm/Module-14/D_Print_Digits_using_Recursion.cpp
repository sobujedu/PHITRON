#include<bits/stdc++.h>
using namespace std;
void print(long long int n)
{
   if(n==0)
    return;
   print(n/10);
   cout << n%10 << " ";
}
int main()
{
    long long int t;
    cin >> t;
    while(t--)
    {
    long long int n;
    cin >> n ;
    if(n==0)
      cout << 0;
    else
      print(n);
    cout << endl;
    }
    return 0;
}
