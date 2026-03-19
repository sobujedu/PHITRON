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
     if(head==NULL)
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
    Node* tmp = head;
    while(tmp != NULL)
    {
        cout << tmp->val << " ";
        tmp = tmp->next;
    }
    cout << endl;
}
int size(Node* head)
{
    Node* tmp = head;
    int cnt = 0;
    while(tmp != NULL)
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
    int x;
    while(1)
    {
        cin >> x;
        if(x==-1)
        {
            break;
        }
        insert_at_tail(head,tail,x);
    }
    Node* head1 = NULL;
    Node* tail1 = NULL;
    while(1)
    {
        cin >> x;
        if(x==-1)
        {
            break;
        }
        insert_at_tail(head1,tail1,x);
    }
    (size(head) == size(head1)) ? cout << "YES\n" : cout << "NO\n";
    return 0;
}