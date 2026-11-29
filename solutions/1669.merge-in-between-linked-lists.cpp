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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        ListNode dummy(0, list1);
        auto cur = &dummy;
        auto ptr = cur;    
        int cnt = -1, cnt2 = 0;
        while (cur->next) {
            auto nxt = cur->next;
            cnt++;
            if (cnt == a) {
                ptr = cur;
                while (ptr->next && cnt2 < (b-a+2)) {
                    auto ptrnxt = ptr->next;
                    cnt2++;
                    ptr = ptrnxt;
                }
                cur->next = list2;
            } else {
                cur = nxt;
            }
        }
        
        cur->next = ptr;
        return dummy.next;
    }
};
