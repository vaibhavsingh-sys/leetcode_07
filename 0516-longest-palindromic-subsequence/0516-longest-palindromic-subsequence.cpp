//Approach-2 (Bottom Up - Blue Print)
//T.C : O(n*n)
//S.C : O(n*n)

class Solution {
public:
    int longestPalindromeSubseq(string s) {
        int n = s.length();

        vector<vector<int>> dp(n, vector<int>(n));
        // dp[i][j] = LPS in s[i...j]

        for(int i = 0; i < n; i++) {
            dp[i][i] = 1; // 1 length is always a palindrome
        }

        for(int L = 2; L <= n; L++) {
            for(int i = 0; i < n - L + 1; i++) {
                int j = i + L - 1;

                if(s[i] == s[j]) {
                    dp[i][j] = 2 + dp[i + 1][j - 1];
                } else {
                    dp[i][j] = max(dp[i][j - 1], dp[i + 1][j]);
                }
            }
        }

        return dp[0][n - 1]; // LPS of whole string s[0...n-1]
    }
};