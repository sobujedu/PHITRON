// #include<bits/stdc++.h>
// using namespace std;

// class Node
// {
// public:
//     int val;
//     Node* next;
//     Node(int val)
//     {
//         this->val = val;
//         this->next = NULL;
//     }
// };

// void insert_at_tail(Node* &head, Node* &tail, int val)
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

// int double_or_not(Node* head)
// {
//     for(Node* i = head; i != NULL; i = i->next)
//     {
//         for(Node* j = i->next; j != NULL; j = j->next)
//         {
//             if(i->val == j->val)
//             {
//                 return 1; 
//             }
//         }
//     }
//     return 0; 
// }

// int main()
// {
//     Node* head = NULL;
//     Node* tail = NULL;
//     int val;

//     while(true)
//     {
//         cin >> val;
//         if(val == -1) break;
//         insert_at_tail(head, tail, val);
//     }

//     cout << double_or_not(head) << endl;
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
        this->val = val;
        this->next = NULL;
    }
};

void insert_at_tail(Node* &head, Node* &tail, int val)
{
    Node* newnode = new Node(val);
    if(head == NULL)
    {
        head = tail = newnode;
        return;
    }
    tail->next = newnode;
    tail = newnode;
}

void reverse_linked_list(Node* &head, Node* &tail, Node* tmp)
{
    if(tmp == NULL) return;

    if(tmp->next == NULL)
    {
        head = tmp;
        return;
    }
    reverse_linked_list(head, tail, tmp->next);
    tmp->next->next = tmp;
    tmp->next = NULL;
    tail = tmp;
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
    while(cin >> x && x != -1)
    {
        insert_at_tail(head, tail, x);
    }

    reverse_linked_list(head, tail, head);
    print_linked_list(head);

    return 0;
}
