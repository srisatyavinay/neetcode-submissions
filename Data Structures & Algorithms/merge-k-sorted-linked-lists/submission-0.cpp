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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode dummy;
        ListNode* head = &dummy;
        ListNode *save, *temp;
        save = head;
        while (list1 && list2) {
            if (list1->val <= list2->val) {
                temp = list1->next;
                head -> next = list1;
                list1 = temp;
            }
            else {
                temp = list2->next;
                head -> next = list2;
                list2 = temp;
            }

            head = head->next;
        }
        if (list1) {
            head->next = list1;
        }
        else {
            head->next = list2;
        }
        return save->next;
    }
    ListNode* helper(vector<ListNode*>& lists, int lo, int hi) {
        if (hi == lo) return lists[lo];
        if (hi < lo) return nullptr;

        int mid = lo + (hi - lo) / 2;

        ListNode* temp1 = helper(lists, lo, mid);
        ListNode* temp2 = helper(lists, mid + 1, hi);
        return mergeTwoLists(temp1, temp2);
    }
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        return helper(lists, 0, lists.size() - 1);
        
    }
};
