#include<bits/stdc++.h>
using namespace std;
class Node
{
    public:
        int val;
        Node* next;
    Node(int val)
    {
        this-> val = val;
        this -> next = NULL;
    }
};
class myQueue
{
    public:
    Node* head = NULL;
    Node* tail = NULL;
    int sz = 0;
    void push(int val) 
    {
        sz++;
        Node* newnode = new Node(val);
        if(head==NULL)
        {
            head = newnode;
            tail = newnode;
            return;
        }
        tail->next = newnode;
        tail = newnode;
    }
    void pop()  
    {
        sz--;
        Node* deletenode = head;
        head = head->next;
        delete deletenode;
        if(head == NULL)
        {
            tail = NULL;
        }
    }
    int front() 
    {
        return head->val;
    }
    bool empty()
    {
        return head == NULL;
    }
};
class myStack
{
    public:
         list<int>l;
         void push(int val)
         {
            l.push_back(val);
         }
         void pop()
         {
            l.pop_back();
         }
         int top()
         {
            return l.back();
         }
         bool empty()
         {
            return l.empty();
         }

};
int main()
{
    int n,m;
    cin >> n >> m;
    int nn = n, mm = m;
    myQueue q;
    while(m--)
    {
        int val;
        cin >> val;
        q.push(val);
    }
    myStack st;
    while(n--)
    {
        int val;
        cin >> val;
        st.push(val);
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
    return 0;
}