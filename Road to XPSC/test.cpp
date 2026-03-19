#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        int a[n];
        for(int i=0;i<n;i++)
        {
            cin >> a[i];
        }
        sort(a,a+n);
        int i = 0 , j = n-1;
        int cnt = 0,mnt=0;
        while(i!=j)
        {
            if((a[i]+a[j])%2==0)
            {
                cout << cnt << endl;
                break;
            }
            cnt++;
            i++;
        }
        cout << cnt << endl;
        // if(cnt==n/2)
        // {
        // i = 0 ;
        // j = n-1;
        // while(i!=j)
        // {
        //     if((a[i]+a[j])%2==0)
        //     {
        //         cout << mnt << endl;
        //         break;
        //     }
        //     mnt++;
        //     j--;
        // }
    }
    }
    return 0;
}