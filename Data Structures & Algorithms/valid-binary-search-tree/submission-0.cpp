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
    vector<int> v;

    void dfs(TreeNode* root) {
        if(root == nullptr) return;

        dfs(root->left);
        v.push_back(root->val);
        dfs(root->right);
    }
public:
    bool isValidBST(TreeNode* root) {
        int prev = INT_MIN;
        dfs(root);
        for(auto x: v) {
            if(x <= prev) {
                return false;
            }
            prev = x;
        }
        return true;
    }
};
