// Last updated: 12/9/2026, 3:34:48 PM
1class Solution {
2public:
3    int maxSubarraySumCircular(vector<int>& nums) {
4        int n = nums.size();
5        int ans = nums[0];
6        int ans2 = nums[0];
7        int best = 0;
8        int worst = 0;
9        int sum = 0;
10        for (int i = 0; i < n; i++) {
11            best = max(nums[i], best + nums[i]);
12            worst = min(nums[i], worst + nums[i]);
13            ans = max(ans, best);
14            ans2 = min(ans2, worst);
15            sum += nums[i];
16        }
17        if (ans < 0) return ans;
18        return max(ans, sum - ans2);
19    }
20};
21