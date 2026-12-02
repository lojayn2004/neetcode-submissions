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
   
    bool dfs(TreeNode* root, int l, int r) {
        if(root == nullptr) return true;
        if(!(root->val > l && root->val < r)) return false;

        bool is_l = dfs(root->left, l, root->val);
        
        bool is_r = dfs(root->right, root->val, r);
        return is_r && is_l;
    }
public:
    bool isValidBST(TreeNode* root) {
        
        return dfs(root, INT_MIN, INT_MAX);
        
    }
};
