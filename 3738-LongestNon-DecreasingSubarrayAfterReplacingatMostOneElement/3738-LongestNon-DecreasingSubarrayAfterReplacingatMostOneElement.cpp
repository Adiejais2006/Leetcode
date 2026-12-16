// Last updated: 12/16/2026, 2:09:13 PM
1class Solution {
2public:
3    int longestSubarray(vector<int>& nums) {
4        int n = nums.size();
5        vector<int> left(n, 1), right(n, 1);  // the non-decreasing run that ends at i, that starts at i
6        for (int i = 1; i < n; i++)
7            if (nums[i - 1] <= nums[i])
8                left[i] = left[i - 1] + 1;
9
10        for (int i = n - 2; i >= 0; i--)
11            if (nums[i] <= nums[i + 1])
12                right[i] = right[i + 1] + 1;
13
14        int ans = min(ranges::max(left) + 1, n);  // a whole run and one replaced neighbour
15        for (int i = 1; i < n - 1; i++)
16            if (nums[i - 1] <= nums[i + 1])  // nums[i] replaced: two runs glued together
17                ans = max(ans, left[i - 1] + 1 + right[i + 1]);
18
19        return ans;
20    }
21};