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
    stack<char>st;
    for(char x:s)
    {
        st.push(x);
    }
    int zero = 0, one = 0;
    while(!st.empty())
    {
        if(st.top() == '0')
              zero++;
        else
              one++;
        st.pop();
    }
    (one == zero) ? cout << "YES\n" : cout << "NO\n";
    }
    return 0;
}