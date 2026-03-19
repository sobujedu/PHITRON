// #include<bits/stdc++.h>
// using namespace std;
// class Node
// {
//     public:
//         int val;
//         Node* next;
//         Node* prev;
//     Node(int val)
//     {
//         this -> val = val;
//         this -> next = NULL;
//         this -> prev = NULL;
//     }
// };
// void print_forward(Node* head)
// {
//     Node* tmp = head;
//     while(tmp != NULL)
//     {
//         cout << tmp->val << " ";
//         tmp = tmp->next;
//     }
//     cout << endl;
// }
// void print_backward(Node* tail)
// {
//     Node* tmp = tail;
//     while(tmp != NULL)
//     {
//         cout << tmp->val << " ";
//         tmp = tmp->prev;
//     }
//     cout << endl;
// }
// insert_at_any_pos(Node* &head,int idx,int val)
// {
//     Node* newnode = new Node(val);
// }
// int main()
// {
//     Node* head = NULL;
//     Node* tail = NULL;
//     int Q;
//     while(Q--)
//     {
//         int x,v;
//         insert_at_any_pos(head,x,v);
//     }
//     return 0;
// }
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
        this -> val = val;
        this -> next = NULL;
        this -> prev = NULL;
    }
};
void print_forward(Node* head)
{
    Node* tmp = head;
    while(tmp != NULL)
    {
        cout << tmp->val << " ";
        tmp = tmp->next;
    }
    cout << endl;
}
void print_backward(Node* tail)
{
    Node* tmp = tail;
    while(tmp != NULL)
    {
        cout << tmp->val << " ";
        tmp = tmp->prev;
    }
    cout << endl;
}
int size(Node* head)
{
    int sz = 0;
    Node* tmp = head;
    while(tmp!=NULL)
    {
        sz++;
        tmp = tmp->next;
    }
    return sz;
}
void insert_at_head(Node* &head,Node* &tail,int val)
{
    Node* newnode = new Node(val);
    if(head==NULL)
    {
        head = tail = newnode;
        return;
    }
    newnode->next = head;
    head->prev = newnode;
    head = newnode;
}
void insert_at_any_pos(Node* &head,Node* &tail,int idx,int val)
{
    Node* newnode = new Node(val);
    Node* tmp = head;
    for(int i=1;i<idx;i++)
    {
        tmp = tmp->next;
    }
    tmp->next = newnode;
    newnode->prev = tmp;
    tail = newnode;

}
int main()
{
    Node* head = NULL;
    Node* tail = NULL;
    int Q;
    cin >> Q;
    while(Q--)
    {
        int x,v;
        cin >> x >> v;
        if( x>0 && x<=size(head))
            {
            insert_at_any_pos(head,tail,x,v);
            print_forward(head);
            print_backward(tail);
            }
        else if(x==0)
            {
            insert_at_head(head,tail,v);
            print_forward(head);
            print_backward(tail);
            }
        else
        {
            cout << "Invalid\n";
        }
    }
    return 0;
}