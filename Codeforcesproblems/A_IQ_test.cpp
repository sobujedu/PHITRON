#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,evn=0,odd=0;
    cin >> n;
    int a[n];
    for(int i=0;i<n;i++)
    {
        cin >> a[i];
    }
    for(int i=0;i<n;i++)
    {
       if(a[i]%2==0)
       {
        evn++;
       }
       else
       {
        odd++;
       }
    }
    for(int i=0;i<n;i++)
    {
       if(evn>odd  )
       {
         if(a[i]%2!=0)
         {
         cout << i+1 << endl;
         break;
         }
       }
       else
       {
        if(a[i]%2==0)
        {
         cout << i+1 << endl;
         break;
        }
       }
    }
    return 0;
}