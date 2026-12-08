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
    vector<int> rightSideView(TreeNode* root) {
        vector<vector<int>> ans;
        vector<int> curr;
        if (!root) {return curr;}

        queue<TreeNode*> q;
        q.push(root);
        int s;
        TreeNode* temp;

        while(!q.empty()) {
            s = q.size();
            vector<int> vec;
            for (int i = 0; i < s; i++) {
                temp = q.front();
                q.pop();
                if (temp) {
                    vec.push_back(temp->val);
                    q.push(temp->left);
                    q.push(temp->right);
                }
            }
            if (vec.size()) {ans.push_back(vec);}
        }

        for (int i = 0; i < ans.size(); i++) {
            curr.push_back(ans[i][ans[i].size() - 1]);
        }

        return curr;
    }
};
