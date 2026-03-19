#include<bits/stdc++.h>
using namespace std;
int main()
{
    stack<int>st;
    int n;
    cin >> n;
    int nn = n;
    while(n--)
    {
        int val;
        cin >> val;
        st.push(val);
    }
    queue<int>q;
    int m;
    cin >> m;
    int mm = m;
    while(m--)
    {
        int val;
        cin >> val;
        q.push(val);
    }
    int cnt = 0;
    if(nn==mm)
    {
        while(!st.empty())
        {
            if(st.top() == q.front())
                  cnt++;
            st.pop();
            q.pop();
        }
    }
    else
    {
        cout << "NO";
        return 0;
    }
    (nn==cnt && mm==cnt) ? cout << "YES" : cout << "NO";
    return 0;
}