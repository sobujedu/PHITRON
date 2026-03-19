#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int a[n],b[n];
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=0;i<n;i++){
            cin>>b[i];
        }
        int om = 0, addy = 0 ,temp = -1,tump=-1;
        for(int i=0;i<n;i++)
        {
            if(a[i]==0)
            {
            om = 0;
            }
            if(a[i]!=0)
            {
                om++;
            }
            if(om>temp)
            {
                temp = om;
            }
           }
        for(int i=0;i<n;i++)
        {
            if(b[i]==0)
            {
            addy = 0;
            }
            if(b[i]!=0)
            {
                addy++;
            }
            if(addy>tump)
            {
                tump = addy;
            }
           }
           if(temp>tump)
           {
            cout << "Om\n";
           }
           else if(tump>temp)
           {
            cout << "Addy\n";
           }
           else
           {
            cout << "Draw\n";
           }
        }
    }
	

