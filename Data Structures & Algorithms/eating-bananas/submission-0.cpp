class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        long long l = 1, r = INT_MAX, mid;
        long long ans = 0;
        while(l <= r) {
            mid =  (l + r) / 2;
            int cnt = 0;
            for(auto pile: piles) {
                cnt += (pile + mid - 1) / mid;
            }

            if(cnt > h) {
                l = mid + 1;
            }
            else {
                ans = mid;
                r = mid - 1;
            }
        }
        return ans;

    }
};
