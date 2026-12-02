class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        if(n <= 1) return true;
        vector<bool> vis(n, false);
        vis[0] = true;
        for(int i = 0;i < n; ++i) {
            if(vis[i] == false)  
                return false;
            
            for(int j = i + 1 ;j <= i + nums[i] && j < n;j++) {
                
                vis[j] = true;
            }
        }
        return vis[n - 1];
    }
};
