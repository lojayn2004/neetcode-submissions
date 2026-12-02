class Solution {
public:
    vector<int> countBits(int n) {
        if(n == 0) return {0};
        if(n == 1) return {0, 1};

        vector<int> dp(n + 1);
        dp[0] = 0;
        dp[1] = 1;
        dp[2] = 1;
        int prev = 2;
        for(int i = 3;i <= n;i++) {
            if(log2(i) == (int) log2(i)) {
                prev = i;
            }
            dp[i] = dp[i - prev] + 1;

        }
        return dp;
    }
};
