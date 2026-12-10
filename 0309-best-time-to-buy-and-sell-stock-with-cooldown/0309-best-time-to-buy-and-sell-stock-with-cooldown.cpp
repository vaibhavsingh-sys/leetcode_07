
class Solution {
public:
    int dp[5001][2];

    int solve(vector<int>& prices, int buy, int idx) {

        if(idx >= prices.size()){
            return 0;
        }

        if(dp[idx][buy] != -1){
            return dp[idx][buy];
        }

        int profit = 0;

        if(buy){
            profit = max(
                -prices[idx] + solve(prices, 0, idx+1),
                solve(prices, 1, idx+1)
            );
        }
        else{
            profit = max(
                prices[idx] + solve(prices, 1, idx+2),
                solve(prices, 0, idx+1)
            );
        }

        return dp[idx][buy] = profit;
    }

    int maxProfit(vector<int>& prices) {
        memset(dp, -1, sizeof(dp));
        return solve(prices, 1, 0);
    }
};
