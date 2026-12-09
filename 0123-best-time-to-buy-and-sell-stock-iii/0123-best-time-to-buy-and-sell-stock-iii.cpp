class Solution {
public:
    int n;
    int solve(int i, int buy, int cap, vector<int>& prices, vector<vector<vector<int>>>& dp, int n){
        if(i == n || cap == 0){
            return 0;
        }
        if(dp[i][buy][cap] != -1){
            return dp[i][buy][cap];
        }
        if(buy == 1){
            return dp[i][buy][cap] = max(-prices[i] + solve(i+1, 0, cap, prices, dp, n), 0 + solve(i+1, 1, cap, prices, dp, n));
        }
        return dp[i][buy][cap] = max(prices[i] + solve(i + 1, 1, cap - 1, prices, dp, n), solve(i+1, 0, cap, prices, dp, n));
    }
    int maxProfit(vector<int>& prices) {
        n = prices.size();
        vector<vector<vector<int>>>dp(n+1, vector<vector<int>>(2, vector<int>(3, -1)));
        return solve(0, 1, 2, prices, dp, n);
    }
};