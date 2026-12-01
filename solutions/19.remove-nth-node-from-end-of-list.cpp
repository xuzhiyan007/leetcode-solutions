/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* cur = head;
        ListNode* frt = head;
        for (int i = 0; i < n; i++) {
            frt = frt->next;
        }

        if (frt == nullptr) {
            return head->next;
        }
        while (frt->next) {
            cur = cur->next;
            frt = frt->next;
        }
        cur->next = cur->next->next;
        return head;
    }
};
