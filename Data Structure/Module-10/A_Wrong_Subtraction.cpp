#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long int n,k;
    cin >> n >> k ;
    while(k--)
    {
        int ld = n%10;
        if(ld > 0)
        {
            n--;
        }
        else
        {
            n = n/10;
        }
    }
    cout << n << endl;
    return 0;
}