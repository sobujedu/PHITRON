#include<bits/stdc++.h>
using namespace std;
bool reach(long long n)
{
    if(n == 1)
        return true;
    if(n <= 0)
        return false;
    if(n % 2 == 0)
        return reach(n / 2);
    else
        return reach(n - 3);
}
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        long long n;
        cin >> n;
        if(reach(n))
            cout << "YES\n";
        else
            cout << "NO\n";
    }
}