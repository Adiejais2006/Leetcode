// Last updated: 12/18/2026, 9:12:00 PM
1class Solution {
2    int func(int m, int n, vector<vector<int>>&dp) {
3        if (m == 0 && n == 0)
4            return 1;
5        if (m < 0 || n < 0)
6            return 0;
7        if(dp[m][n]!=-1)return dp[m][n];
8        return dp[m][n] =  func(m, n - 1,dp) + func(m - 1, n,dp);
9    }
10
11public:
12    int uniquePaths(int m, int n) { 
13        vector<vector<int>>dp(m , vector<int>(n , -1)); 
14        return func(m - 1, n - 1,dp); }
15};