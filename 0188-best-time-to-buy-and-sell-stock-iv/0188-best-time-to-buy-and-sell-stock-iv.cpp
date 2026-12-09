class Solution {
public:
    int dp[101][2][1001];
    int solve(int k, vector<int>& prices, int buy, int idx){
        if(k == 0){
            return 0;
        }
        if(idx == prices.size()){
            return 0;
        }
        if(dp[k][buy][idx] != -1){
            return dp[k][buy][idx];
        }
        int profit = 0;
        if(buy){
            profit = max( -prices[idx] + solve(k, prices, 0, idx+1 ), solve(k, prices, 1, idx+1));
        }else{
            profit = max( prices[idx] + solve(k-1, prices, 1, idx+1), solve(k, prices, 0, idx+1));
        }
        return dp[k][buy][idx] = profit;
    }
    int maxProfit(int k, vector<int>& prices) {
        memset(dp, -1, sizeof(dp));
        return solve(k, prices, 1, 0);
    }
};