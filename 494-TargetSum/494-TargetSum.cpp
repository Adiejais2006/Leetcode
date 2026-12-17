// Last updated: 12/17/2026, 11:09:28 PM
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
11        vector<int> prev(s2 + 1, 0);
12        vector<int> curr(s2 + 1, 0);
13        for (int i = 0; i <= s2; i++) {
14            if (i == 0 && nums[0] == 0)
15                prev[0] = 2;
16            else if (i == nums[0] || i == 0)
17               prev[i] = 1;
18        }
19        for (int i = 1; i < n; i++) {
20            for (int t = 0; t <= s2; t++) {
21                int nottpick =prev[t];
22                int pick = 0;
23                if (t >= nums[i]) {
24                    pick = prev[t - nums[i]];
25                }
26                curr[t] = pick + nottpick;
27            }
28            prev = curr;
29        }
30        return prev[s2];
31    }
32};
33