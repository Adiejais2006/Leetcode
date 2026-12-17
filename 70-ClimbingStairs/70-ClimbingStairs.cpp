// Last updated: 12/17/2026, 4:55:22 PM
1class Solution {
2public:
3    int climbStairs(int n) {
4        vector<int> dp(n + 1, -1);
5        dp[0] = 1;
6        for (int i = 1; i <= n; i++) {
7            dp[i] = dp[i - 1] + ((i > 1) ? dp[i - 2] : 0);
8        }
9        return dp[n];
10    }
11};