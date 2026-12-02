class Solution {
public:
    bool canJump(vector<int>& nums) {
        // 1 2 1 0 1

        int n = nums.size();
        if(n <= 1) return true;
        int cover = 0;
        for(int i = 0;i < n; ++i) {
            if(i > cover) return false;
            cover = max(cover, nums[i] + i);
           
        }
        return cover >= n - 1;
    }
};
