class Solution {

    int good(TreeNode* root, int mx) {
        if(root == nullptr) return 0;
        int cnt = root->val >= mx;
        int new_mx = max(mx, root->val);
        cnt += good(root->left, new_mx);
        cnt += good(root->right, new_mx);
        return cnt;

    }
public:
    int goodNodes(TreeNode* root) {
        return good(root, INT_MIN);
    }
};
