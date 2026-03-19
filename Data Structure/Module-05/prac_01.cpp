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
void insert_at_head(Node* &head,int val)
{
    Node* newnode = new Node(val);
    newnode->next = head;
    head = newnode;
}
void insert_at_anypositon(Node* &head,int idx,int val)
{
    Node* newnode = new Node(val);
    Node* temp = head;
    for(int i=1;i<idx;i++)
    {
        temp = temp->next;
    }
    newnode->next = temp->next;
    temp->next = newnode;
}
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
void print_linked_list(Node* head)
{
    Node* temp = head;
    while(temp != NULL)
    {
        cout << temp->val << endl;
        temp = temp->next;
    }
}
int main()
{
    Node* head = new Node(100);
    Node* a = new Node(200);
    Node* b = new Node(300);
    Node* tail = new Node(400);
    head->next = a;
    a->next = b;
    b->next = tail;
    insert_at_head(head,999);
    insert_at_tail(head,tail,1000);
    insert_at_anypositon(head,3,4);
    print_linked_list(head);
    return 0;
}