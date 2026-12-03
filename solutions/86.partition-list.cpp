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
    ListNode* partition(ListNode* head, int x) {
        ListNode* sml = new ListNode(0);
        auto smlHead = sml;
        ListNode* big = new ListNode(0);
        auto bigHead = big;
        ListNode* cur = head;

        while (cur != nullptr) {
            if (cur->val >= x) {
                big->next = cur;
                big = big->next;
            } else {
                sml->next = cur;
                sml = sml->next;
            }
            cur = cur->next;
        }
        big->next = nullptr;
        sml->next = bigHead->next;
        return smlHead->next;
    }
};
