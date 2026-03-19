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
void  insert_at_tail(Node* &head,Node* &tail,int val)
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
void  duplicate_or_not(Node* head)
{
    for(Node* i=head; i!=NULL ; i = i->next)
    {
        Node* temp = i;
        for(Node*  j= i->next; j!=NULL;)
        {
            if(i->val == j->val)
            {
                Node* del = j;
                temp->next = j->next;
                j = j->next;
                delete del;
            }
            else
            {
                temp = j;
                j = j->next;
            }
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
}
int main()
{

    Node* head = NULL;
    Node* tail = NULL;
    int val;
    while(1)
    {
        cin >> val;
        if(val == -1)
        {
            break;
        }
        insert_at_tail(head,tail,val);
    }
    duplicate_or_not(head);
    print_linked_list(head);
    return 0;
}