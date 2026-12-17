// Last updated: 12/18/2026, 1:42:55 AM
1class Solution {
2    int func(int i, int j, string& s1, string& s2, vector<vector<int>>& dp) {
3        if (i < 0 || j < 0)
4            return 0;
5        if (dp[i][j] != -1)
6            return dp[i][j];
7        if (s1[i] == s2[j]) {
8            return dp[i][j] = 1 + func(i - 1, j - 1, s1, s2, dp);
9        }
10        return dp[i][j] =
11                   max(func(i, j - 1, s1, s2, dp), func(i - 1, j, s1, s2, dp));
12    }
13
14public:
15    int longestCommonSubsequence(string text1, string text2) {
16        int n = text1.size();
17        int m = text2.size();
18        vector<vector<int>> dp(n, vector<int>(m, -1));
19        return func(n - 1, m - 1, text1, text2, dp);
20    }
21};