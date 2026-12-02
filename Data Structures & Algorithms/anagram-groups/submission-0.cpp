class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<string, vector<string>> m;

        for(auto &s: strs) {
            vector<int> freq(26, 0);
            int n = s.size();
            for(int i = 0;i < n;i++) {
               freq[s[i] - 'a']++;
            }
            string index = "";
            for(int i = 0;i < 26;i++) {
                index += to_string(freq[i]);
                index += char(i + 'a');
            }
            m[index].push_back(s);
        }
        vector<vector<string>> v;

        for(auto itr: m) {
            v.push_back(itr.second);
        }
        return v;
    }
};
