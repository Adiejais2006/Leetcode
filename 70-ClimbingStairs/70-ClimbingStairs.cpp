// Last updated: 12/17/2026, 4:52:29 PM
1class Solution {
2    int func(int n, vector<int>& dp) {
3        if (n == 0)
4            return 1;
5        if (n < 0)
6            return 0;
7        if (dp[n] != -1)
8            return dp[n];
9        return dp[n] = func(n - 1, dp) + func(n - 2, dp);
10    }
11
12public:
13    int climbStairs(int n) {
14        vector<int> dp(n + 1, -1);
15        return func(n, dp);
16    }
17};