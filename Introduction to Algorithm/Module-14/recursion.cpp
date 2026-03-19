#include<bits/stdc++.h>
using namespace std;
void rec(int n)
{
    if(n>5)
      return;
    rec(n+1);
    cout << n << endl;
}
int sum(int n)
{
    if(n>5)
      return 0;
    int summ = sum(n+1);
    return summ + n;
}
int main()
{
    // rec(1);
    cout << sum(1) << endl;
    return 0;
}