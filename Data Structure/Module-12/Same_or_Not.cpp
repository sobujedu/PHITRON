#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,m;
    cin >> n >> m;
    int nn = n, mm = m;
    stack<int>st;
    queue<int>q;
    while(n--)
    {
        int val;
        cin >> val;
        st.push(val);
    }
    while(m--)
    {
        int val;
        cin >> val;
        q.push(val);
    }
    int cnt = 0;
    if(nn!=mm)
    {
        cout << "NO" << endl;
        return 0;
    }
    else
    {
        while(!st.empty() && !q.empty())
        {
            if(st.top() == q.front())
            {
                cnt++;
            }
            st.pop();
            q.pop();
        }
        (cnt == nn) ? cout << "YES\n" : cout << "NO\n";
    }
    return 0;
}