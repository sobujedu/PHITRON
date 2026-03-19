#include<bits/stdc++.h>
using namespace std;
int main()
{
    char s[101],d[101];
    cin >> s >> d;
    int n = strlen(s);
    int m = strlen(d);
    for(int i=0;i<n;i++)
    {
        if(s[i] < 'a')
        {
            s[i] = s[i] + 32;
        }
    }
    for(int i=0;i<m;i++)
    {
        if(d[i] < 'a')
        {
            d[i] = d[i] + 32;
        }
    }
    int ans = strcmp(s,d);
    cout << ans;
    return 0;
}