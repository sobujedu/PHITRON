#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b,c;
    char s,d;
    cin >> a >> s >> b >> d >> c;
    if(s == '+')
    {
        if(a+b==c)
        {
            cout << "Yes\n";
        }
        else
        {
            cout << a+b;
        }
    }
    else if(s == '-')
    {
        if(a-b==c)
        {
            cout << "Yes\n";
        }
        else
        {
            cout << a-b;
        }
    }
    if(s == '*')
    {
        if(a*b==c)
        {
            cout << "Yes\n";
        }
        else
        {
            cout << a*b;
        }
    }
    return 0;
}