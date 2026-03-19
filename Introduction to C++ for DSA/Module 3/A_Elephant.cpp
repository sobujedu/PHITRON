#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long int n;
    cin >> n;
    if(n<=5)
    {
    if(n%1==0 || n%2==0 || n%3==0 || n%4==0 || n%5==0)
    {
        cout << "1";
    }
    }
    else if(n%5==0)
    {
        cout << n/5;
    }
    else
    {
        cout << (n/5) + 1 ;
    }
    return 0;
}