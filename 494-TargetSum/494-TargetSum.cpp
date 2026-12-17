// Last updated: 12/17/2026, 11:00:34 PM
1class Solution {
2    int func(int i, int target, vector<int>& nums, vector<vector<int>>& dp) {
3        if (i == 0) {
4            if (target == 0 && nums[0] == 0)
5                return 2;
6            if (target == nums[0] || target == 0)
7                return 1;
8            return 0;
9        }
10        if (dp[i][target] != -1)
11            return dp[i][target];
12        int nottpick = func(i - 1, target, nums, dp);
13        int pick = 0;
14        if (target >= nums[i]) {
15            pick = func(i - 1, target - nums[i], nums, dp);
16        }
17        return dp[i][target] = pick + nottpick;
18    }
19
20public:
21    int findTargetSumWays(vector<int>& nums, int target) {
22        int n = nums.size();
23        int sum = 0;
24        for (auto it : nums)
25            sum += it;
26        if (abs(target) > sum || (sum + target) % 2 != 0)
27            return 0;
28
29        int s2 = (sum + target) / 2;
30        vector<vector<int>> dp(n, vector<int>(s2 +1 , -1));
31        return func(n - 1, s2, nums, dp);
32    }
33};