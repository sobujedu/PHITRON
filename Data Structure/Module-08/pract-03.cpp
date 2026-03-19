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
    if(head==NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }
    tail->next = newnode;
    newnode->prev = tail;
    tail = newnode;
}
int count(Node* head)
{
    int cnt = 0;
    while(head != NULL)
    {
        cnt++;
        head = head->next;
    }
    return cnt;
}
// int palindrom_or_not(Node* head, Node* tail)
// {
//     int cnt = count(head);
//     int i = 0;
//     int lp = cnt / 2;  
//     while(lp--)
//     {
//         if(head->val == tail->val)
//         {
//             i++;
//         }
//         else
//         {
//             return 0;   
//         }
//         head = head->next;
//         tail = tail->prev;
//     }

//     if(i == cnt / 2)
//         return 1;
//     else
//         return 0;
// }
int palindrome_or_not(Node* head, Node* tail)
{
    while(head != tail && head->prev != tail)
    {
        if(head->val != tail->val)
            return 0;

        head = head->next;
        tail = tail->prev;
    }
    return 1;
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
    (palindrome_or_not(head,tail) == 1) ? cout << "YES\n" : cout << "NO\n";
    return 0;
}