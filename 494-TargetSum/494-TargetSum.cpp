// Last updated: 12/17/2026, 11:07:58 PM
1class Solution {
2public:
3    int findTargetSumWays(vector<int>& nums, int target) {
4        int n = nums.size();
5        int sum = 0;
6        for (auto it : nums)
7            sum += it;
8        if (abs(target) > sum || (sum + target) % 2 != 0)
9            return 0;
10        int s2 = (sum + target) / 2;
11        vector<vector<int>> dp(n, vector<int>(s2 + 1, 0));
12        for (int i = 0; i <= s2; i++) {
13            if (i == 0 && nums[0] == 0)
14                dp[i][0] = 2;
15            else if (i == nums[0] || i == 0)
16                dp[0][i] = 1;
17        }
18        for (int i = 1; i < n; i++) {
19            for (int t = 0; t <= s2; t++) {
20                int nottpick = dp[i - 1][t];
21                int pick = 0;
22                if (t >= nums[i]) {
23                    pick = dp[i - 1][t - nums[i]];
24                }
25                dp[i][t] = pick + nottpick;
26            }
27        }
28        return dp[n - 1][s2];
29    }
30};
31