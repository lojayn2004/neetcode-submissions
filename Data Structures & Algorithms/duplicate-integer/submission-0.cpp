class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int, int> m;
        for(auto n: nums) m[n]++;

        for(auto itr: m) {
            if(itr.second > 1) 
               return true;
        }
        return false;
    }
};