// Last updated: 12/18/2026, 12:30:13 AM
1class Solution {
2
3public:
4    int lengthOfLIS(vector<int>& nums) {
5        int n = nums.size();
6        vector<vector<int>> dp(n, vector<int>(n + 1, 0));
7        for (int i = 0; i < n; i++) {
8            for (int prev = n - 1; prev >= -1; prev--) {
9                int notpick = ((i > 0) ? dp[i - 1][prev+1] : 0);
10                int pick = 0;
11                if (prev == -1 || nums[prev] > nums[i]) {
12                    pick = 1 + ((i > 0) ? dp[i - 1][i+1] : 0);
13                }
14                dp[i][prev + 1] = max(pick, notpick);
15            }
16        }
17        return dp[n - 1][-1 + 1];
18    }
19};