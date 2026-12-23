class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int i = 0;
        int n = nums.size();
        while(i < n && nums[i] != val) i++;
      
        for(int k = i + 1;k < n;k++) {
            if(nums[k] != val) {
                nums[i++] = nums[k];
               
            }

        }

        return i;
    }
};