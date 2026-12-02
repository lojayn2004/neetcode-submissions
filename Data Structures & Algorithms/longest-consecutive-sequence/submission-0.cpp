class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s;
        for(auto n:  nums) s.insert(n);

        int mx = 0;
        for(auto n:  nums) {
            if(s.find(n - 1) == s.end()) {
                int cnt = 0;
                while(s.find(n) != s.end()) {
                    s.erase(n);
                    n++;
                    cnt++;
                }
                mx = max(mx, cnt);
            }
        }
        return mx;
        
    }
};
