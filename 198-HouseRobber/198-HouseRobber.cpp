// Last updated: 12/17/2026, 5:19:04 PM
1class Solution {
2
3public:
4    int rob(vector<int>& nums) {
5        int n = nums.size();
6        vector<int> dp(n, 0);
7        dp[0] = nums[0];
8        for (int i = 1; i < n; i++) {
9            int nottake = dp[i - 1];
10            int take = nums[i] + ((i > 1) ? dp[i - 2] : 0);
11            dp[i] = max(take, nottake);
12        }
13        return dp[n - 1];
14    }
15};