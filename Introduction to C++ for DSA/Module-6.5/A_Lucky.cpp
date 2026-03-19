#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    while(n--)
    {
        string s;
        cin >> s;
        int sum = 0,cum = 0;
        for(int i=0;i<6;i++)
        {
            if(i<3)
            {
                sum += s[i] - '0';
            }
            else
            {
                cum += s[i] - '0';
            }
        }
        (sum==cum) ? cout << "YES\n" : cout << "NO\n";
    }
    return 0;
}