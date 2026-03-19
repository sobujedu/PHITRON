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
// int main()
// {
//     Node* head = new Node(5);
//     Node* a = new Node(4);
//     Node* b = new Node(8);
//     Node* c = new Node(6);
//     Node* d = new Node(2);
//     Node* tail = new Node(1);
//     head->next = a;
//     a->next = b;
//     b->next = c;
//     c->next = d;
//     d->next = tail;
//     Node* temp = head;
//     int flag = 0;
//     while(temp != NULL)
//     {
//     Node* temp2 = temp->next;
//     while(temp2 != NULL)
//     {
//         if(temp->val == temp2->val)
//         {
//             flag = 1;
//             break;
//         }
//         temp2 = temp2->next;
//     }
//     if(flag == 1) break;
//     temp = temp->next;
// }
//     return 0;
// }
#include<bits/stdc++.h>
using namespace std;
int cnt;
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
bool duplicate_or_not(Node* head)
{
    for(Node* i = head; i != NULL; i = i->next)
    {
        for(Node* j = i->next; j != NULL; j = j->next)
        {
            if(i->val == j->val)
                return true;
        }
    }
    return false;
}
int main()
{
    Node* head = new Node(2);
    Node* a  = new Node(4);
    Node* b = new Node(5);
    Node* c = new Node(6);
    Node* d = new Node(7);
    Node* tail = new Node(4);
    head->next = a;
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = tail;
    if(duplicate_or_not(head))
      cout << "YES\n";
    else
      cout << "NO\n";
    return 0;
}