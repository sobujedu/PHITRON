#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int>v ={1,2,2,4,5,2};
    // replace(v.begin(),v.end()-1,2,100);
    auto it = find(v.begin(),v.end(),5);
    if(it==v.end())
    {
        cout << "NOT FOUND\n";
    }
    else
    {
         cout << "FOUND\n";
    }
    return 0;
}