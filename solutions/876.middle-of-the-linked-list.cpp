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
    ListNode* middleNode(ListNode* head) {
        auto frt = head;
        auto bhd = head;

        while (frt->next) {
            bhd = bhd->next;
            if (frt->next->next) {
                frt = frt->next->next;
            } else {
                frt = frt->next;
            }
        }

        return bhd;
    }
};
