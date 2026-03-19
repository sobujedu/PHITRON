#include<bits/stdc++.h>
using namespace std;
int main()
{
    int x,count=0;
    cin >> x;
    while(x--)
    {
    int n,sum;
    cin >> n >> sum;
    int a[n];
    for(int i=0;i<n;i++)
    {
        cin >> a[i];
    }
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
           for(int k=j+1;k<n;k++)
           {
               if(a[i]+a[j]+a[k] == sum)
               {
                count++;
               }
              
           }
        }
    }
    (count>0) ? cout << "YES\n" : cout << "NO\n";
    count = 0;
}
    return 0;
}