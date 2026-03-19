#include<bits/stdc++.h>
using namespace std;

int main()
{
    stack<char> st;
    for(char c : s)
    {
        st.push(c);
    }
    stack<char> tt;
    for(char c : t)   
    {
        tt.push(c);
    }
    stack<char> st1;
    while(!st.empty())
    {
        if(st.top() == '#')
        {
            st.pop();
        }
        else if(st.top() != '#')
        {
            st1.push(st.top());
        }
        st.pop();   
    }
    stack<char> tt1;
    while(!tt.empty())
    {
        
        if(tt.top() == '#')
        {
            tt.pop();
        }
        else if(tt.top() != '#')
        {
            tt1.push(tt.top());  
        }
        tt.pop();   
    }
    return 0;
}
