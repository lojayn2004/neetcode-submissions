bool customSearch(const vector<int>& a, const vector<int>& b) {
    return a[0] < b[0] || (a[0] == b[0] && a[1] < b[1]);
}

class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(), customSearch);
        int last = intervals[0][1];
        int cnt = 1;
        int n =  intervals.size();
        for(int i = 1 ; i < n;i++) {
            if(intervals[i][0] >= last) {
                cnt ++;
                last = intervals[i][1];
            }
             else {
              last = min(last, intervals[i][1]);  // keep whichever ends sooner
            }

        }
        return n - cnt;
    }
};
