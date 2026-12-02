class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int mx = prices.back(), mx_profit = 0;
        int n = prices.size();
        for(int i = n - 2; i >= 0;i--) {
            mx = max(mx, prices[i]);
            mx_profit = max(mx - prices[i], mx_profit);
        }
        return mx_profit;
    }
};
