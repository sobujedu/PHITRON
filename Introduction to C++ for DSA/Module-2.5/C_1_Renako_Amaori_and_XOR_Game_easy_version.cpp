#include<bits/stdc++.h>
using namespace std;

int main()
{
    int x;
    cin >> x;

    while(x--)
    {
        int n;
        cin >> n;

        int a[n], b[n];

        int  asum = 0, bsum = 0;
        
        for(int i = 0; i < n; i++)
            cin >> a[i];

        for(int i = 0; i < n; i++)
            cin >> b[i];

        for(int i = 0; i < n; i++)
        {
            if(i % 2 == 0)
            {
                swap(a[i], b[i]);
            }
            else
            {
                swap(b[i], a[i]); 
            }
        }

        for(int i = 0; i < n; i++)
        {
            asum += a[i];
            bsum += b[i];
        }

        cout << asum << " " << bsum << "\n";
    }

    return 0;
}
