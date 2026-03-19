#include<bits/stdc++.h>
using namespace std;
int main()
{
    int w,n,k;
    cin >> k >> n >> w;
    int sum = 0;
    for(int i=1;i<=w;i++)
    {
       sum += i*k;
    }
    (sum>n) ? cout << sum - n << endl : cout << 0 << endl;
    return 0;
}