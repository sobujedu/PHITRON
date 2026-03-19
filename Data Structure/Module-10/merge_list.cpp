#include <bits/stdc++.h>
using namespace std;

/**
 * Definition for singly-linked list.
 */
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* tmp = list1;
        ListNode* nmp = list2;
        // if(tmp == NULL && nmp == NULL)
        // {
        //     return tmp;
        // }
        while(tmp != NULL && nmp != NULL)
        {
            tmp->next = nmp;
            nmp->next = tmp->next;
            tmp = tmp->next;
            nmp = nmp->next;
        }
        return tmp;
    }
};

int main() {
    // list1 = [1,2,4]
    ListNode* l1 = new ListNode(1);
    l1->next = new ListNode(2);
    l1->next->next = new ListNode(4);

    // list2 = [1,3,4]
    ListNode* l2 = new ListNode(1);
    l2->next = new ListNode(3);
    l2->next->next = new ListNode(4);

    Solution sol;
    ListNode* ans = sol.mergeTwoLists(l1, l2);

    // print merged list
    while(ans != nullptr) {
        cout << ans->val << " ";
        ans = ans->next;
    }

    return 0;
}
