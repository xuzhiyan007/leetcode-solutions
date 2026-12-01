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
    ListNode* swapNodes(ListNode* head, int k) {
        ListNode dummy(0, head);
        auto cur = &dummy;
        auto frt = &dummy;
        auto bhd = &dummy;

        while (k--) {
            frt = frt->next;
            bhd = bhd->next;
        }

        while (frt) {
            cur = cur->next;
            frt = frt->next;
        }
        
        

        // auto node1 = bhd;
        // auto node2 = node1->next;
        // auto node3 = node2->next;
        // auto node4 = frt;
        // auto node5 = node4->next;
        // auto node6 = nullptr;

        // if (node5->next) {
        //     node6 = node5->next;
        // } else {
        //     node6 = nullptr;
        // }

        // node1->next = node5;
        // node5->next = node3;
        // node4->next = node2;
        // node2->next = node6;

        swap(bhd->val, cur->val);
    
        return dummy.next;

    }
};
