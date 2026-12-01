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
    ListNode* deleteMiddle(ListNode* head) {
        ListNode dummy(0, head);
        auto bhd = &dummy;
        auto frt = head;

        while (frt->next) {
            bhd = bhd->next;
            if (frt->next->next) {
                frt = frt->next->next;
            } else {
                frt = frt->next;
            }
        }
        bhd->next = bhd->next->next;
        return dummy.next;
    }
};
