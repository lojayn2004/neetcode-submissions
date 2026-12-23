class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int a = 0, b = INT_MIN;
        int cnt_a = 0, cnt_b = 0;
        int n = nums.size();
        a = nums[0]; cnt_a = 1;
        for(int i = 1 ;i < n;i++) {
            if(nums[i] == a) cnt_a++;
            else if(nums[i] == b) cnt_b++;
            else {
                if(cnt_a > cnt_b) cnt_b = cnt_a, b = a;
                cnt_a = 1;
                a = nums[i];
            }
        }
        return cnt_a > cnt_b ? a: b;
        
    }
};