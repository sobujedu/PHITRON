#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long int n;
    cin >> n;
    int cnt = 0;
    while(n>0)
    {
    int ld;
    ld = n % 10;
    if(ld == 4 || ld == 7)
          cnt++;
    n = n/10;
    }
    (cnt == 4 || cnt==7) ? cout << "YES\n" : cout << "NO\n";
    return 0;
}