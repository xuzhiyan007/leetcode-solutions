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
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        auto cur = head;
        while (cur->next) {
            auto nxt = cur->next;
            int fac = factor(cur->val, nxt->val);
            cur->next = new ListNode(fac, cur->next);
            cur = nxt;
        }
        return head;
    }
private:
    int factor(int a, int b) {
        int ans = 1;
        for (int i = 2; i <= min(a,b); i++) {
            if (a%i == 0 && b%i == 0) {
                ans = i;
            }
        }
        return ans;
    }
};
