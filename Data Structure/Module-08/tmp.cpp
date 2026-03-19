#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(NULL) {}
};

class Solution {
public:
    void delete_at(ListNode* head,int idx)
    {
        ListNode* tmp = head;
        for(int i=1;i<idx;i++)
            tmp = tmp->next;
        tmp->next = tmp->next->next;
    }

    ListNode* removeElements(ListNode* head, int val) 
    {
        if(head==NULL) return head;

        ListNode* tmp = head;
        int cnt = 0;

        while(tmp!=NULL)
        {
            if(tmp->val == val && tmp->next==NULL)
            {
                delete tmp;
                return head;
            }
            else if(tmp->val == val)
            {
                delete_at(head,cnt);
            }
            cnt++;
            tmp = tmp->next;
        }
        return head;
    }
};

int main()
{
    int n; 
    cin >> n;

    ListNode* head = NULL;
    ListNode* tail = NULL;

    for(int i=0;i<n;i++)
    {
        int x; cin >> x;
        ListNode* node = new ListNode(x);
        if(head==NULL) head = tail = node;
        else tail->next = node, tail = node;
    }

    int val; 
    cin >> val;

    Solution s;
    head = s.removeElements(head, val);

    while(head)
    {
        cout << head->val << " ";
        head = head->next;
    }
}
