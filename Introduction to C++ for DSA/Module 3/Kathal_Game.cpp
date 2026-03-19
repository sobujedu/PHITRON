#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    if(n==0)
    {
        cout << "Aij ekta birat fadafadi hoibo";
    }
    else if(n>0 && n<50)
    {
        cout << "Free";
    }
    else
    {
        cout << "Ekdaam Passho";
    }
    return 0;
}