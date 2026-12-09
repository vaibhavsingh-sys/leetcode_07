
class Solution {
public:
    int dp[100001][2];

    int solve(vector<int>& prices, int i, int buy) {
        if(i == prices.size()){
            return 0;
        }

        if(dp[i][buy] != -1){
            return dp[i][buy];
        }

        int profit = 0;

        if(buy){
            int take = -prices[i] + solve(prices, i+1, 0);
            int skip = solve(prices, i+1, 1);

            profit = max(take, skip);
        }
        else{
            int sell = prices[i];
            int skip = solve(prices, i+1, 0);

            profit = max(sell, skip);
        }

        return dp[i][buy] = profit;
    }

    int maxProfit(vector<int>& prices) {
        memset(dp, -1, sizeof(dp));
        return solve(prices, 0, 1);
    }
};
