class Solution {
public:
    int longestPalindromeSubseq(string s) {
        int n = s.size();
        vector<int> dp(n), dpPrev(n);

        for (int i = n - 1; i >= 0; --i) {
            dp[i] = 1;
            for (int j = i + 1; j < n; ++j) {
                if (s[i] == s[j]) dp[j] = 2 + dpPrev[j-1]; // dpPrev = dp[i+1] row
                else dp[j] = max(dp[j-1], dpPrev[j]);
            }
            dpPrev = dp;
        }

        return dp[n-1];
    }
};