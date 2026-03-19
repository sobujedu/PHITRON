#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int a[n];
    for(int i=0;i<n;i++)
    {
        cin >> a[i];
    }
    for(int i=0;i<n;i++)
    {
        for(int j=1;j<n;j++)
        {
           int sum = 0;
           sum += a[i] + a[j] + j -i;
           cout << sum << " ";
        }
        
    }
    return 0;
}