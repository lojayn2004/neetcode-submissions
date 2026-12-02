class Solution {
    unordered_map<int, TreeNode*> par;

    void dfs(TreeNode* cur, TreeNode* p) {
        if(cur == nullptr) return;
        par[cur->val] = p;
        dfs(cur->left, cur);
        dfs(cur->right, cur);       
    }

    deque<TreeNode*> getPath(TreeNode* firNode) {
        deque<TreeNode*> d1;
        d1.push_back(firNode);
        TreeNode* fir_par = par[firNode->val];
        while(fir_par != nullptr) {
            d1.push_back(fir_par);
            fir_par = par[fir_par->val];
        } 
        return d1;
    }
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        dfs(root, nullptr);

        deque<TreeNode*> d1 = getPath(p);
        deque<TreeNode*> d2 = getPath(q);

        unordered_set<TreeNode*> anc(d1.begin(), d1.end());
        for (auto x : d2) {
            if (anc.count(x)) return x;
        }
        return root;
    }
};