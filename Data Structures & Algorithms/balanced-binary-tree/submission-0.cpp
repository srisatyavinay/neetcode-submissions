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
    int helper(TreeNode* root, bool& diameter) {
        if (!root) {return 0;}
        int a = helper(root->left, diameter);
        int b = helper(root->right, diameter);

        bool curr = abs(a - b) <= 1 ? true: false;
        diameter = curr && diameter; 

        return 1 + max(a, b);
    }
    bool isBalanced(TreeNode* root) {
        bool diameter = true;
        helper(root, diameter);
        return diameter;
    }
};
