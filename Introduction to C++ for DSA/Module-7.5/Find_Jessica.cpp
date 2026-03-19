#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    int fnd = 0;
    getline(cin,s);
    stringstream ss(s);
    string word;
    while(ss >> word)
    {
        if(word == "Jessica")
        {
            fnd++;
        }
    }
    (fnd>0) ?  cout << "YES" : cout << "NO";
    return 0;
}