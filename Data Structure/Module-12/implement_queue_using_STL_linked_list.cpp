#include<bits/stdc++.h>
using namespace std;
class myQueue
{
    public:
    list<int>l;
    void push(int val) 
    {
        l.push_back(val);
    }
    void pop()  //O(1)
    {
        l.pop_front();
    }
    int front() // O(1)
    {
        return l.front();
    }
    int back()  // O(1)
    {
        return l.back();
    }
    int size()
    {
        return l.size();
    }
    bool empty()
    {
        return l.empty();
    }
};
int main()
{
    int n;
    cin >> n;
    myQueue q;
    while(n--)
    {
        int val;
        cin >> val;
        q.push(val);
    }
    while(!q.empty())
    {
        cout << q.front() << endl;
        q.pop();
    }
    return 0;
}