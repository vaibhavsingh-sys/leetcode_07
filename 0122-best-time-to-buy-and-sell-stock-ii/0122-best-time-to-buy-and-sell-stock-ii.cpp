
class Solution {
public:

    int solve(vector<int>& prices, int i, int buy, vector<vector<int>>& dp) {

        if(i >= prices.size()){
            return 0;
        }

        if(dp[i][buy] != -1){
            return dp[i][buy];
        }

        int profit = 0;

        if(buy == 1){
            int take = -prices[i] + solve(prices, i+1, 0, dp);
            int skip = solve(prices, i+1, 1, dp);

            profit = max(take, skip);
        }
        else{
            int take = prices[i] + solve(prices, i+1, 1, dp);
            int skip = solve(prices, i+1, 0, dp);

            profit = max(take, skip);
        }

        return dp[i][buy] = profit;
    }

    int maxProfit(vector<int>& prices) {

        int n = prices.size();

        vector<vector<int>> dp(n, vector<int>(2, -1));

        return solve(prices, 0, 1, dp);
    }
};
