// #include<bits/stdc++.h>
// using namespace std;
// int cnt;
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
// void insert_at_head(Node* &head,int val)
// {
//     Node* newnode = new Node(val);
//     newnode->next = head;
//     head = newnode;
// }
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
// void insert_at_any_position(Node* head,int idx,int val)
// {
//     Node* newnode = new Node(val);
//     Node* tmp = head;
//     for(int i=1;i<idx-1;i++)
//     {
//         tmp = tmp->next;
//     }
//     newnode->next = tmp->next;
//     tmp->next = newnode;
// }
// void print_singly_linked_list(Node* head)
// {
//     Node* tmp = head;
//     while(tmp!=NULL)
//     {
//         cout << tmp->val << " ";
//         tmp=tmp->next;
//         cnt++;
//     }
// }
// int main()
// {
//     Node* head = new Node(10);
//     Node* a  = new Node(20);
//     Node* b = new Node(30);
//     Node* tail = new Node(40);
//     head->next = a;
//     a->next = b;
//     b->next = tail;
//     cnt = 0;
//     insert_at_head(head,100);
//     insert_at_tail(head,tail,70);
//     insert_at_any_position(head,3,90);
//     print_singly_linked_list(head);
//     cout << endl << cnt;
//     return 0;
// }
