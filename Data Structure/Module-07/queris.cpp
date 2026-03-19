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

void insert_at_head(Node* &head, Node* &tail, int val)
{
    Node* newnode = new Node(val);
    if(head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }
    newnode->next = head;
    head = newnode;
}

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
void delte_at_any_postion(Node* &head, Node* &tail, int idx)
{
    if(head == NULL)
    {
        return;
    }
    else if(idx == 0)
    {
        Node* temp = head;
        head = head->next;
        if(head == NULL) tail = NULL;
        delete temp;
    }
    else
    {
        Node* newnode = head;
        int cnt = 0;
        while(newnode->next != NULL && cnt < idx-1)
        {
            newnode = newnode->next;
            cnt++;
        }

        if(newnode->next != NULL)
        {
            Node* temp = newnode->next;
            newnode->next = temp->next;
            if(temp == tail) tail = newnode;
            delete temp;
        }
    }
}

void print_linked_list(Node* head)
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

    int n;
    cin >> n;

    while(n--)
    {
        int a, b;
        cin >> a >> b;

        if(a == 0)
        {
            insert_at_head(head, tail, b);
        }
        else if(a == 1)
        {
            insert_at_tail(head, tail, b);
        }
        else
        {
            delte_at_any_postion(head, tail, b);
        }

        print_linked_list(head);
        cout << endl;
    }

    return 0;
}
