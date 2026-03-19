#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n, ans = 0;
        cin >> n;

        if(n == 1)
        {
            cout << 1 << endl;
            continue; 
        }

        for(int i = 2; i <= n; i++)
        {
            if(i % 2 == 0)
                ans += 2;
            else
                ans--;
        }

        cout << ans << endl;
    }
    return 0;
}
