// #include<bits/stdc++.h>
// using namespace std;
// class Node
// {
//     public:
//         int val;
//         Node* next;
//     Node(int val)
//     {
//         this-> val = val;
//         this -> next = NULL;
//     }
// };
// void insert_at_tail(Node* &head,Node* &tail,int val)
// {
//     Node* newnode = new Node(val);
//     if(head == NULL)
//     {
//         head = newnode;
//         tail = newnode;
//         return;
//     }
//     tail->next = newnode;
//     tail = newnode;
// }
// void delte_at_any_postion(Node* head,int idx)
// {
//     Node* temp = head;
//     for(int i=1;i<idx;i++)
//     {
//         temp = temp->next;
//     }
//     Node* deletenode = temp->next;
//     temp->next = temp->next->next;
//     delete deletenode;
// }
// void  print_linked_list(Node* head)
// {
//     Node* tmp = head;
//     while(tmp != NULL)
//     {
//         cout << tmp->val << endl;
//         tmp = tmp->next;
//     }
// }
// int main()
// {
//     Node* head = NULL;
//     Node* tail = NULL;
//     int val;
//     while(true)
//     {
//         cin >> val;
//         if(val==-1)
//         {
//             break;
//         }
//         insert_at_tail(head,tail,val);
//     }
//     delte_at_any_postion(head,2);
//     print_linked_list(head);
//     return 0;
// }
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
void delte_at_any_postion(Node* &head,int idx)
{
    Node* tmp = head;
    for(int i=1;i<idx;i++)
    {
        tmp = tmp->next;
    }
    Node* deletenode = tmp->next;
    tmp->next = tmp->next->next;
    delete deletenode;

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

void  print_linked_list(Node* head)
{
    Node* tmp = head;
    while(tmp != NULL)
    {
        cout << tmp->val << endl;
        tmp = tmp->next;
    }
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
    delte_at_any_postion(head,2);
    print_linked_list(head);
    return 0;
}