class Solution {
public:
    int solve(int i, vector<int>& nums, vector<vector<int>>& dp, int type) {

        if(i == 0) {
            return nums[0];
        }

        if(dp[i][type] != INT_MIN) {
            return dp[i][type];
        }

        int maxi = nums[i];
        int mini = nums[i];

        int prevMax = solve(i-1, nums, dp, 0);
        int prevMin = solve(i-1, nums, dp, 1);

        maxi = max({maxi, nums[i] * prevMax, nums[i] * prevMin});
        mini = min({mini, nums[i] * prevMax, nums[i] * prevMin});

        if(type == 0) {
            return dp[i][type] = maxi;
        }

        return dp[i][type] = mini;
    }

    int maxProduct(vector<int>& nums) {

        int n = nums.size();

        vector<vector<int>> dp(n, vector<int>(2, INT_MIN));

        int ans = INT_MIN;

        for(int i = 0; i < n; i++) {
            ans = max(ans, solve(i, nums, dp, 0));
        }

        return ans;
    }
};