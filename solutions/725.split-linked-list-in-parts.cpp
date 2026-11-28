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
    vector<ListNode*> splitListToParts(ListNode* head, int k) {
        int n = 0;
        auto temp = head;
        while (temp != nullptr) {
            n++;
            temp = temp->next;
        }
        int size = n/k, remainder = n%k;

        vector<ListNode*> parts(k, nullptr);
        auto curr = head;
        for (int i = 0; i < k && curr != nullptr; i++) {
            parts[i] = curr;
            int PartSize = size + (i < remainder ? 1 : 0);
            for (int j = 1; j < PartSize; j++) {
                curr = curr->next;
            }
            auto next = curr->next;
            curr->next = nullptr;
            curr = next;
        }
        return parts;
    }
};
