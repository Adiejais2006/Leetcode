// Last updated: 12/17/2026, 10:57:19 PM
1class Solution {
2    int func(int i, int target, vector<int>& nums) {
3        if (i == 0) {
4            if (target == 0 && nums[0] == 0)
5                return 2;
6            if (target == nums[0] || target == 0)
7                return 1;
8            return 0;
9        }
10        int nottpick = func(i - 1, target, nums);
11        int pick = 0;
12        if (target >= nums[i]) {
13            pick = func(i - 1, target - nums[i], nums);
14        }
15        return pick + nottpick;
16    }
17
18public:
19    int findTargetSumWays(vector<int>& nums, int target) {
20        int n = nums.size();
21        int sum = 0;
22        for (auto it : nums)
23            sum += it;
24        if (abs(target) > sum || (sum + target) % 2 != 0)
25            return 0;
26        int s2 = (sum + target) / 2;
27        return func(n - 1, s2, nums);
28    }
29};