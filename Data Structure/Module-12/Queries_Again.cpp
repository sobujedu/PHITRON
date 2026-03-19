#include<bits/stdc++.h>
using namespace std;

class Node {
public:
    int val;
    Node* next;
    Node* prev;
    Node(int val) {
        this->val = val;
        next = NULL;
        prev = NULL;
    }
};
int size(Node* head)
{
    int cnt = 0;
    Node* tmp = head;
    while(tmp != NULL)
    {
        cnt++;
        tmp = tmp->next;
    }
    return cnt;
}
void insert_at_head(Node* &head, Node* &tail, int val) {
    Node* newnode = new Node(val);
    if(head == NULL) {
        head = tail = newnode;
        return;
    }
    newnode->next = head;
    head->prev = newnode;
    head = newnode;
}

void insert_at_any_position(Node* &head, Node* &tail, int idx, int val) {
    if(idx == 0)
    {
        insert_at_head(head, tail, val);
        return;
    }
    Node* newnode = new Node(val);
    Node* tmp = head;
    for(int i = 1; i < idx; i++) {
        tmp = tmp->next;
    }
    newnode->next = tmp->next;
    newnode->prev = tmp;
    if(tmp->next != NULL)
        tmp->next->prev = newnode;
    else
        tail = newnode;  
    tmp->next = newnode;
}

void print_forward(Node* head) {
    Node* tmp = head;
    while(tmp != NULL) 
    {
        cout << tmp->val << " ";
        tmp = tmp->next;
    }
    cout << endl;
}

void print_backward(Node* tail) {
    Node* tmp = tail;
    while(tmp != NULL) 
    {
        cout << tmp->val << " ";
        tmp = tmp->prev;
    }
    cout << endl;
}

int main() {
    Node* head = NULL;
    Node* tail = NULL;

    int n;
    cin >> n;
    while(n--) {
        int x, v;
        cin >> x >> v;
        int sz = size(head);
        if(x >= 0 && x <= sz) 
        {
        insert_at_any_position(head, tail, x, v);

        cout << "L -> ";
        print_forward(head);

        cout << "R -> ";
        print_backward(tail);
        }
        else
        {
            cout << "Invalid\n";
        }
    }
    return 0;
}
