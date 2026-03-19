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
void desending_order(Node* head)
{
    for(Node* i = head;i != NULL;i = i->next)
    {
        for(Node* j = i->next; j !=NULL;j = j->next)
        if(i->val<j->val)
        {
            swap(i->val,j->val);
        }
    }
}
void print_linked_list(Node* head)
{
    Node* tmp = head;
    while(tmp != NULL)
    {
        cout << tmp->val << " ";
        tmp = tmp->next;
    }
    cout << endl;
}
int main()
{
    Node* head = NULL;
    Node* tail = NULL;
    int x;
    while(cin >> x && x!=-1)
    {
        insert_at_tail(head,tail,x);
    }
    desending_order(head);
    print_linked_list(head);
    return 0;
}