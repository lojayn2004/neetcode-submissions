class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> m;
        vector<int> ans;
        for(auto& n: nums) {
            m[n]++;
        }
        int n = nums.size();
        vector<vector<int>> v(n + 1);

        for(auto itr: m) {
            v[itr.second].push_back(itr.first);
        }

        for(int i = n; i >= 1 && k >= 0; --i) {
            for(auto x: v[i]) {
                ans.push_back(x);
                k--;
                if(k == 0) return ans;
            }
        }

        return ans;
    }
};
