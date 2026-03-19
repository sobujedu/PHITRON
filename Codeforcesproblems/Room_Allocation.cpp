#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n,room=0;
        cin >> n;
        int a[n];
        for(int i=0;i<n;i++)
        {
            cin >> a[i];
        }
        for(int i=0;i<n;i++)
        {
            if(a[i]>0 && a[i]<2)
            {
                room++;
            }
            else if(a[i]%2==0)
            {
                room += a[i]/2;
            }
            else
            {
                room = room + a[i]/2 + 1;
            }
        }
        cout << room << endl;
    }
    return 0;
}