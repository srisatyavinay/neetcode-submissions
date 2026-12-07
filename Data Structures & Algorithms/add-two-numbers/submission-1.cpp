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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {

        ListNode* save1 = l1, *save2 = l2, *finalsave, *temp, *prev;
        ListNode* ans = new ListNode();
        prev = ans;

        int carry = 0;

        while (l1 && l2) {
            temp = new ListNode((l1->val + l2->val + carry)%10);
            carry = (l1->val + l2->val + carry)/10;
            prev->next = temp;
            prev = prev->next;
            l1 = l1->next;
            l2 = l2->next;
        }

        if (l1) {
            while(l1) {
                temp = new ListNode((l1->val + carry)%10);
                carry = (l1->val + carry)/10;
                prev->next = temp;
                prev = prev->next;
                l1 = l1->next;
            }
        }
        else {
            while(l2) {
                temp = new ListNode((l2->val + carry)%10);
                carry = (l2->val + carry)/10;
                prev->next = temp;
                prev = prev->next;
                l2 = l2->next;
            }
        }

        if (carry) {
            temp = new ListNode((carry)%10);
            carry = (carry)/10;
            prev->next = temp;
            prev = prev->next;
        }

        return ans->next;
        
    }
};
