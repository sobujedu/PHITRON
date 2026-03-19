#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    cin.ignore();
    while(t--)
    {
    string s;
    cin >> s;
    string a;
    cin >> a;
    int n = a.size();
    int fnd = s.find(a);
    while(fnd !=-1)
    {
        s.replace(fnd, a.size(), "#");
        fnd = s.find(a);
    }
    cout << s << endl;
    }
    return 0;
}
