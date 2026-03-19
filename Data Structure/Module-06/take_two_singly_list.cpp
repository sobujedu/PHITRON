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
void insert_at_tail(Node* &head,Node* &tail,int val)
{
    Node* newnode = new Node(val);
    if(head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }
    tail->next = newnode;
    tail = newnode;
}
int count(Node* head)
{
    Node* tmp = head;
    int cnt = 0;
    while(tmp !=NULL)
    {
        cnt++;
        tmp = tmp->next;
    }
    return cnt;
}
int main()
{
    Node* head = NULL;
    Node* tail = NULL;
    int val;
    while(true)
    {
        cin >> val;
        if(val==-1)
        {
            break;
        }
        insert_at_tail(head,tail,val);
    }
    Node* head1 = NULL;
    Node* tail1 = NULL;
    while(true)
    {
        cin >> val;
        if(val==-1)
        {
            break;
        }
        insert_at_tail(head1,tail1,val);
    }
    (count(head)== count(head1)) ? cout << "YES\n" : cout << "NO\n";
    return 0;
}