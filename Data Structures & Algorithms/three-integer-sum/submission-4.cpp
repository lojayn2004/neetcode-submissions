// with tutorial help :()

class Solution {

    vector<vector<int>> twoSum(vector<int>& nums, int l, int r, int target) {
        int i = l,  j = r;
        vector<vector<int>> ans;
        while(i < j) {
            int sum = nums[i] + nums[j];
            if(sum > target) {
                j--;
            }
            else if(sum < target) {
                i++;
            }
            else {
                ans.push_back({i, j});
                i++;
                j--;
                
                while( i < j && nums[i] == nums[i - 1]) {
                    i++;
                }

            }

        }
        return ans;
    }
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        vector<vector<int>> ans;
        int n = nums.size();
        for(int i = 0;i < n - 2;i++) {
            if(nums[i] > 0) break; // already paired with -ve  and all coming are +ve so we cannot find a solution
            if(i && nums[i] == nums[i - 1]) {
                continue;
            }
            vector<vector<int>> twoS = twoSum(nums, i + 1, n - 1, -nums[i]);
            for(auto t: twoS) {
                ans.push_back({nums[i], nums[t[0]], nums[t[1]]});
            }
           
        
        }
        return ans;
    }
};
