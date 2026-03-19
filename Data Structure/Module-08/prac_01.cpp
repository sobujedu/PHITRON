#include<bits/stdc++.h>
using namespace std;
class Node
{
    public:
        int val;
        Node* next;
        Node* prev;
    Node(int val)
    {
        this-> val = val;
        this -> next = NULL;
        this->  prev = NULL;
    }
};
void insert_at_tail(Node* &head,Node* &tail,int val)
{
    Node* newnode = new Node(val);
    if(head==NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }
    tail->next = newnode;
    newnode->prev = tail;
    tail = newnode;
}
int size(Node* head)
{
    int cnt = 0;
    Node* tmp = head;
    while(tmp!=NULL)
    {
        cnt++;
        tmp = tmp->next;
    }
    return cnt;
}
bool same_or_not(Node* head,Node* head1)
{
    Node* tmp = head;
    Node* tmp1 = head1;
    while(tmp!=NULL)
    {
        if(tmp->val!=tmp1->val)
          return false;
        tmp=tmp->next;
        tmp1=tmp1->next;
    }
    return true;
}
int main()
{
    Node* head = NULL;
    Node* tail = NULL;
    int val;
    while(cin >> val && val!=-1)
    {
        insert_at_tail(head,tail,val);
    }
    Node* head1 = NULL;
    Node* tail1 = NULL;
    while(cin >> val && val!=-1)
    {
        insert_at_tail(head1,tail1,val);
    }
    if(size(head)==size(head1))
    {
        if(same_or_not(head,head1))
          cout << "YES\n";
        else
          cout << "NO\n";
    }
    else
      cout << "NO\n";
    return 0;
}