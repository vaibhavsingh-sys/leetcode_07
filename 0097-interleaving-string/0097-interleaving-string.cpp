class Solution {
public:
    int dp[101][101];
    bool solve(string s1, string s2, string s3, int i, int j, int k){
        int takes1 = 0, takes2 = 0;
        if(s1.size()+s2.size() != s3.size()){
            return false;
        }
        if(dp[i][j] != -1){
            return dp[i][j];
        }
        if(k == s3.size()){
            return true;
        }
        if( i < s1.size() && s1[i] == s3[k]){
            takes1 = solve(s1, s2, s3, i+1, j, k+1);
        }
        if(j < s2.size() && s2[j] == s3[k]){
            takes2 = solve(s1, s2, s3, i, j+1, k+1);
        }
        return dp[i][j] = takes1 || takes2;
    }
    bool isInterleave(string s1, string s2, string s3) {
        memset(dp, -1, sizeof(dp));
        return solve(s1, s2, s3, 0, 0, 0);
    }
};