/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        unordered_map<Node*, Node*> mp;
        Node dummy(0);
        Node* head2 = &dummy, *save1, *save2, *temp, *prev;
        head2->next = NULL;
        prev = head2;
        save2 = head2;
        save1 = head;

        while(head) {
            temp = new Node(head->val);
            mp[head] = temp;
            head = head->next;
            prev->next = temp;
            prev = prev->next;
        }

        Node* save3 = save2->next;

        while (save1) {
            save3->random = mp[save1->random];
            save3 = save3->next;
            save1 = save1->next;
        }

        return save2->next;
    }
};
