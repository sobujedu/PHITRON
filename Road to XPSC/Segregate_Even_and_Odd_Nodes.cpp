#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    list<int>l;
    int x;
    int nn = n;
    list<int>l2;
    while(n--)
    {
        cin >> x;
        if(x%2==0)
          l.push_back(x);
        else
          l2.push_back(x);
    } 
    for(int val : l)
       cout << val << " ";
    for(int val : l2)
       cout << val << " ";
    return 0;
}