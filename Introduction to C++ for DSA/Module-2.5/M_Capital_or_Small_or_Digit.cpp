#include<bits/stdc++.h>
using namespace std;
int main()
{
    char ch;
    cin >> ch;
    int val = ch;
    if(val >= 48 && val <= 57)
    {
       cout << "IS DIGIT\n";
    }
    else if(val >= 65 && val <= 90)
    {
        cout << "ALPHA\nIS CAPITAL\n";
    }
    else if(val >= 97 && val <= 122)
    {
        cout << "ALPHA\nIS SMALL\n";
    }
    return 0;
}