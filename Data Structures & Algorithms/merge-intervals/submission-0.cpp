bool customSearch(const vector<int>& a, const vector<int>& b) {
    return a[0] < b[0] || (a[0] == b[0] && a[1] < b[1]);
}

bool is_overlapp(vector<int>&a, vector<int>& b) {
   return (a[0] <= b[1]) && (b[0] <= a[1]);
}
class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(), customSearch);
        vector<vector<int>> ans;
        ans.push_back(intervals[0]);
        int n = intervals.size();
        
        for(int i = 1 ; i < n;i++) {
            if(is_overlapp(ans.back(), intervals[i])) {
                
                auto b = ans.back();
                ans.pop_back();
                ans.push_back({min(b[0], intervals[i][0]), max(b[1], intervals[i][1])});
            }
            else {
                ans.push_back(intervals[i]);
            }

        }

        return ans;

    }
};



