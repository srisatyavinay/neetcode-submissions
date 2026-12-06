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
    ListNode* reverseList(ListNode* head) {
        ListNode* prev, *curr, *temp;
        curr = head;
        prev = NULL;

        while(curr) {
            temp = curr->next;
            curr->next = prev;
            prev = curr;
            curr = temp;
        }

        return prev;
    }

    void reorderList(ListNode* head) {
        if (!head) {return;}
        ListNode* orig = head;
        ListNode* slow = head, *fast = head;

        while (fast && fast->next) {
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode* temp = slow->next;
        slow->next = NULL;
        ListNode* list1 = orig;
        ListNode* list2 = reverseList(temp);

        int i = 0;

        while (list2) {
            if (i % 2 == 0) {
                temp = list1->next;
                list1->next = list2;
                list1 = temp;
            }
            else {
                temp = list2->next;
                list2->next = list1;
                list2 = temp;
            }
            i++;
        }
    }
};
