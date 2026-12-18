class Solution {
public:
    int solve(vector<int>& nums, int idx, vector<int>& dp){
        if(idx >= nums.size()){
            return 0;
        }
        if(dp[idx] != -1){
            return dp[idx];
        }
        int pick = nums[idx] + solve(nums, idx+1, dp);
        int notPick = nums[idx];
        return dp[idx] = max(pick, notPick);
    }
    int maxSubArray(vector<int>& nums) {
        int ans = INT_MIN;
        vector<int>dp(nums.size()+1, -1);
        for(int i = 0; i < nums.size(); i++){
            ans = max(ans, solve(nums, i, dp));
        }
        return ans;
    }
};