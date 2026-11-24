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
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        int first = 0, pre = INT_MIN/2;
        int min_dis = INT_MAX;
        auto a = head, b = head->next, c = head->next->next;

        for (int i = 1; c != nullptr; i++) {
            if ((b->val > a->val && b->val > c->val) || (b->val < a->val && b->val < c->val)) {
                if (first == 0) {
                    first = i;
                }
                min_dis = min(min_dis, i - pre);
                pre = i;
            }
            a = b;
            b = c;
            c = c->next;
        }

        if (first >= pre) {
            return {-1, -1};
        }
        return {min_dis, pre - first};
    }
};
