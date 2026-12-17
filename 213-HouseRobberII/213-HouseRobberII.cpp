// Last updated: 12/17/2026, 6:20:53 PM
1class Solution {
2    int func(vector<int>& nums) {
3        int n = nums.size();
4        vector<int> dp(n, 0);
5        dp[0] = nums[0];
6        for (int i = 1; i < n; i++) {
7            int nottake = dp[i - 1];
8            int take = nums[i] + ((i > 1) ? dp[i - 2] : 0);
9            dp[i] = max(take, nottake);
10        }
11        return dp[n - 1];
12    }
13
14public:
15    int rob(vector<int>& nums) {
16        if (nums.size() == 1)
17            return nums[0];
18        vector<int> temp;
19        for (int i = 1; i < nums.size(); i++) {
20            temp.push_back(nums[i]);
21        }
22        nums.pop_back();
23        return max(func(nums), func(temp));
24    }
25};