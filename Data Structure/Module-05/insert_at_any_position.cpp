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
// void insert_at_anypositon(Node* &head,int idx,int val)
// {
//     Node* newnode = new Node(val);
//     Node* tmp = head;
//     for(int i=1;i<idx;i++)
//     {
//         tmp = tmp->next;
//     }//tmp at idx -1
//     newnode->next = tmp->next;
//     tmp->next = newnode;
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
//     Node* head = new Node(10);
//     Node* a = new Node(20);
//     Node* b = new Node(30);
//     head->next = a;
//     a->next = b;
//     insert_at_anypositon(head,2,100);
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
insert_at_anypositon(Node* &head,int idx, int val)
{
      Node* newnode = new Node(val);
      Node* temp = head;
      for(int i=1;i<idx;i++)
      {
         tmp = tmp->next;
      }
       newnode->next = tmp->next;
       tmp->next = newnode;
}
int main()
{
    Node* head = new Node(10);
    Node* a = new Node(20);
    Node* b = new Node(30);
    Node* tail = new Node(40);
    head->next = a;
    a->next = b;
    b->next = tail;
    insert_at_anypositon(head,2,100);
    print_linked_list(head);
    return 0;
    return 0;
}