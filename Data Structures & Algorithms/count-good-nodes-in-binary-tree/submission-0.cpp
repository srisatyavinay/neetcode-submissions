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
    int helper(TreeNode* root, int best) {
        if (!root) {return 0;}
        int nextbest = max(best, root->val);
        int a = helper(root->left, nextbest);
        int b = helper(root->right, nextbest);

        return best > root->val ? a + b: 1 + a + b;
    }
    int goodNodes(TreeNode* root) {
        return helper(root, root->val);
    }
};
