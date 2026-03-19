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
int count(Node* head)
{
    Node* tmp = head;
    int cnt = 0;
    while(tmp !=NULL)
    {
        cnt++;
        tmp = tmp->next;
    }
    return cnt;
}
void insert_at_any_position(Node* &head,int idx,int val)
{
    Node* newnode = new Node(val);
    Node* tmp = head;
    for(int i=1;i<idx;i++)
    {
        tmp = tmp->next;
    }
    newnode = tmp->next;
    tmp->next = newnode;
}
void  print_linked_list(Node* head)
{
    Node* tmp = head;
    while(tmp != NULL)
    {
        cout << tmp->val << " ";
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
    int n;
    cin >> n;
    while(n--)
    {
        int a,b;
        cin >> a >> b;
        if(a<=0 || a > count(head))
        {
            cout << "Invalid\n";
        }
        else
        {
            insert_at_any_position(head,a,b);
        }
        print_linked_list(head);
        cout << endl;
    }
    return 0;
}