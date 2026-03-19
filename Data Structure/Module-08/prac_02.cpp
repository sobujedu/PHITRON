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
// void insert_at_tail(Node* &head,Node* &tail,int val)
// {
//     Node* newnode = new Node(val);
//     if(head==NULL)
//     {
//         head = newnode;
//         tail = newnode;
//         return;
//     }
//     tail->next = newnode;
//     newnode->prev = tail;
//     tail = newnode;
// }
// int main()
// {
//     Node* head = NULL;
//     Node* tail = NULL;
//     int val;
//     while(1)
//     {
//         cin >> val;
//         if(val == -1)
//         {
//             break;
//         }
//         insert_at_tail(head,tail,val); 
//     }
//     print_backward(tail);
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
    newnode->prev = tail;
    tail = newnode;
}
void reverse_list(Node* &tail)
{
    Node* tmp = tail;
    while(tmp!=NULL)
    {
        cout << tmp->val << " ";
        tmp = tmp->prev;
    }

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
    reverse_list(tail);
    return 0;
}