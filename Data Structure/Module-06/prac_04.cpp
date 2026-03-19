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
        head = newnode;
        tail = newnode;
        return;
    }

    tail->next = newnode;
    tail = newnode;
}

void insert_at_any_pos(Node* &head, Node* &tail, int idx, int val)
{
    Node* newnode = new Node(val);
    Node* tmp = head;

    for(int i = 1; i < idx; i++)
    {
        tmp = tmp->next;
    }

    newnode->next = tmp->next;
    tmp->next = newnode;

    // যদি last position এ insert হয়
    if(newnode->next == NULL)
        tail = newnode;
}

int size(Node* head)
{
    Node* tmp = head;
    int cnt = 0;

    while(tmp != NULL)
    {
        cnt++;
        tmp = tmp->next;
    }

    return cnt;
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

    int n;
    cin >> n;

    while(n--)
    {
        int idx, val;
        cin >> idx >> val;

        int sz = size(head);

        if(idx > 0 && idx <= sz)
        {
            insert_at_any_pos(head, tail, idx, val);
            print_linked_list(head);
        }
        else
        {
            cout << "Invalid\n";
        }
    }

    return 0;
}