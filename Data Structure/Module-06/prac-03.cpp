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
// void print_linked_list(Node* head)
// {
//     Node* temp = head;
//     while(temp != NULL)
//     {
//         cout << temp->val << " ";
//         temp = temp->next;
//     }
// }
// int count(Node* head)
// {
//     Node* temp = head;
//     int cnt = 0;
//     while(temp != NULL)
//     {
//         cnt++;
//         temp = temp->next;
//     }
//     return cnt;
// }
// void midle_point(Node* &head,int idx)
// {
//     Node* temp = head;
//     if((idx*2)%2==0)
//     {
//     for(int i=1;i<idx;i++)
//     {
//         temp = temp->next;
//     }
//     cout << temp->next->val;
//     }
//     else
//     {
//     for(int i=1;i<idx;i++)
//     {
//         temp = temp->next;
//     }
//     cout <<temp->val << " " <<temp>->next->val;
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
//         if(val == -1)
//         {
//             break;
//         }
//         insert_at_tail(head,tail,val);
//     }
//     midle_point(head,count(head)/2);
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
int mx_val(Node* head)
{
    Node* tmp = head;
    int mx = -1;
    while(tmp != NULL)
    {
        mx = max(mx,tmp->val);
        tmp = tmp->next;
    }
    return mx;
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
    cout << mx_val(head) << endl;
    return 0;
}