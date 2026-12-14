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
    vector<vector<int>> v;

public:
    vector<vector<int>> levelOrder(TreeNode* root) {
         if(!root)
            return {};
          queue<TreeNode*> q;  q.push(root);
          while(!q.empty())
          {
              int sz =(int) q.size();  
              vector<int> ans;
              while(sz--)
              {
                  if(q.front()->left)
                     q.push(q.front()->left);
                  if(q.front()->right)
                     q.push(q.front()->right);
                  ans.push_back(q.front()->val);
                  q.pop();
              }            
               v.push_back(ans);
          } 
        return v;
    }
};