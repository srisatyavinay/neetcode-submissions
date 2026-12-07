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
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* save = head;
        ListNode *groupEnd = NULL, *prevGroupEnd = NULL, *prev = NULL, *temp = NULL, *ans = NULL;

        ListNode *curr = head;

        while(curr) {
            groupEnd = curr;
            int i = 0;
            prev = NULL;
            for (; i < k && curr; i++) {
                temp = curr->next;
                curr->next = prev;
                prev = curr;
                curr = temp;
            }
            if (i < k) {
                curr = prev;
                prev = NULL;
                for (int j = 0; j < k && curr; j++) {
                    temp = curr->next;
                    curr->next = prev;
                    prev = curr;
                    curr = temp;
                }
            }
            if (prevGroupEnd) {
                prevGroupEnd->next = prev;
            }
            else {
                ans = prev;
            }
            prevGroupEnd = groupEnd;
        }

        return ans;
        
    }
};
