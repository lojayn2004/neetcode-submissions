class Solution {
public:
    int maxSubArray(vector<int>& v) {
        int mx = INT_MIN;

        int cur = 0;
        int n = v.size();
        for(int i = 0;i < n;i++) {
            if(cur + v[i] >= 0) {
                cur += v[i];
                mx = max(mx , cur);
            } else {
                cur = 0;
            }
        }


        if(mx == INT_MIN) 
          mx = *max_element(v.begin(), v.end());

        return mx;
    }
};
