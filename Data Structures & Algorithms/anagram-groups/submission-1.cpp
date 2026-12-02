class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<vector<int>, vector<string>> m;

        for(auto &s: strs) {
            vector<int> freq(26, 0);
            int n = s.size();
            for(int i = 0;i < n;i++) {
               freq[s[i] - 'a']++;
            }
           
            m[freq].push_back(s);
        }
        vector<vector<string>> v;

        for(auto itr: m) {
            v.push_back(itr.second);
        }
        return v;
    }
};
