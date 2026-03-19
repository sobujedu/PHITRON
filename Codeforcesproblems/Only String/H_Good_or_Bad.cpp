#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
    string s;
    cin >> s;
    string a="010",b="101";
    int one = s.find(a);
    int two = s.find(b);
    (one != -1 || two != -1) ? cout << "Good\n" : cout << "Bad\n";
    }
    return 0;
}