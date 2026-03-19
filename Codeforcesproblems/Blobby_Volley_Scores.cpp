#include <bits/stdc++.h>
using namespace std;

int main() {
    // int t;
    // cin>>t;
    // while(t--){
        int n;
        cin>>n;
        cin.ignore();
        string s;
        cin>>s;
        int a=0,b=0;
        for(int i=0;i<s.size();i++)
        {
           if(s[0]=='A')
           {
            a++;
           }
           else if(s[i]=='A' && s[i+1]=='A')
           {
            a++;
           }
           else if(s[i]=='B' && s[i+1]=='B')
           {
            b++;
           }
           
        }
        cout << a << " " << b << endl;
}
