class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<int, bool> is_found;
        int n = s.size();
        int mx = 0;
        int l = 0, r = 0;

        while(r < n) {
            if(is_found[s[r] - 'a']) {
                while(l < r) {
                    
                    is_found[s[l] - 'a'] = false;
                    l++;
                     if(s[l - 1] == s[r]) break;
                }
            }
            is_found[s[r] - 'a'] = true;
            r++;
            mx = max(mx, r - l);
        }

        return mx;
    }
};
