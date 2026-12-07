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
        int i = 0;
        ListNode dummy;
        ListNode* prev = &dummy, *slow = head, *fast = head, *save;
        prev->next = head;
        save = prev;

        while(i < n && fast) {
            fast = fast -> next;
            i++;
        }
        if (i < n) {
            return head;
        }
        while(fast) {
            fast = fast->next;
            prev = slow;
            slow = slow->next;
        }
        prev -> next = slow -> next;

        return save->next;
    }
};
