/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    bool isSameTree(TreeNode* p, TreeNode* q) {
        if (p == NULL && q == NULL) {
            return true;
        }
        else if (p != NULL && q != NULL) {
            return isSameTree(p->left, q->left) && isSameTree(p->right, q->right) && (p->val == q->val);
        }
        else {
            return false;
        }
        
    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if (root == NULL && subRoot == NULL) return true;
        else if (root == NULL && subRoot != NULL) return false;

        bool a = isSubtree(root->left, subRoot);
        bool b = isSubtree(root->right, subRoot);

        bool c = isSameTree(root, subRoot);

        return a || b || c;
        
    }
};
