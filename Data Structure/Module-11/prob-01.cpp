#include<bits/stdc++.h>
using namespace std;
class myStack
{
    public:
         vector<int>v;
         void push(int val)
         {
            v.push_back(val);
         }
         void pop()
         {
            v.pop_back();
         }
         int top()
         {
            return v.back();
         }
         int size()
         {
            return v.size();
         }
         bool empty()
         {
            return v.empty();
         }

};
int main()
{
    myStack st;
    int n;
    cin >> n;
    for(int i=0;i<n;i++)
    {
       int x;
       cin >> x;
       st.push(x);
    }
    myStack st1;
    int m;
    cin >> m;
     for(int i=0;i<m;i++)
    {
       int x;
       cin >> x;
       st1.push(x);
    }
    int cnt;
    if(n==m)
    {
        cnt = 0;
        for(int i=0;i<n;i++)
        {
        if(st.top() == st1.top())
        {
            cnt++;
        }
        else
        {
            cout << "NO\n";
            return 0;
        }
        st.pop();
        st1.pop();
        }
    }
    else
       {
       cout << "NO";
       return 0;}
    (cnt == n && cnt == m) ? cout << "YES\n" : cout << "NO\n";
    return 0;
}