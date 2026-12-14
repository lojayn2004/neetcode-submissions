
class Solution {
public:
    vector<int> rightSideView(TreeNode* root) {
        vector<int> ans;
        if(!root) 
           return ans;
        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()) {
            int sz = q.size();
            int last = q.front()->val;
            while(sz--) {
                TreeNode* p = q.front();
                last = p->val;
                if(p->left)  q.push(p->left);
                if(p->right) q.push(p->right);
                q.pop();
            }
            ans.push_back(last);
        }

        return ans;
    }
};