class Solution {
    int kadenye(vector<int>& nums) {
    if (nums.empty()) return 0;
    
    int maxSum = nums[0];
    int currentSum = nums[0];
    
    for (int i = 1; i < nums.size(); i++) {
        currentSum = max(nums[i], currentSum + nums[i]);
        maxSum = max(maxSum, currentSum);
    }
    
    return maxSum;
}
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int n = nums.size();
        int mx = *max_element(nums.begin(), nums.end());
        mx = max(mx, kadenye(nums));
        vector<int> pref(n + 1), suff(n + 2);
        for(int i = 1; i <= n;i++) {
           pref[i] = pref[i - 1] + nums[i - 1];
        }
        for(int i = n; i >= 1;i--) {
            suff[i] = suff[i + 1] + nums[i - 1];
        }
        int mx_pref = *max_element(pref.begin() + 1, pref.end());
        int mx_suff = *max_element(suff.begin() + 1, suff.end() - 1);
        mx = max(mx, max(mx_pref, mx_suff));

        vector<int> mx_e(n + 1);
        mx_e[0] = -1e9;
        for(int i = 1;i <= n;i++) {
            mx_e[i] = max(mx_e[i-1], pref[i - 1]);
        }

        for(int i = 1; i <= n;i++) {
            mx = max(mx, mx_e[i - 1] + suff[i]);
        }
        return mx;

    }
};