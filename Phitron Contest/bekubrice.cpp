#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n, w;
    cin >> n >> w;
    vector<int> v(n);
    for(int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    int x = 1;
    int found = 0;
    while(x <= 100000)  
    {
        int sum = 0, start = 0;

        for(int i = 0; i < n; i++)
        {
            sum += v[i] * x;
            if(sum > w)
            {
                start++;
                if(start >= n) break;
                i = start - 1;
                sum = 0;
            }
            if(sum == w)
            {
                found = 1;
                break;
            }
        }
        if(found) break;
        x++;
    }
    (found == 1) ? cout << "YES\n" : cout << "NO\n";
    return 0;
}
