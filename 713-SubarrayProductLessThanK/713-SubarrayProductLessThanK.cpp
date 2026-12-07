// Last updated: 12/7/2026, 11:27:25 PM
1class Solution {
2public:
3    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
4        if (k <= 1) return 0;
5        int n = nums.size();
6        int ans = 0;
7        int l = 0;
8        int prod = 1;
9        for (int i = 0; i < n; i++) {
10            prod *= nums[i];
11            while (prod >= k) {
12                prod = prod / nums[l];
13                l++;
14            }
15            if (prod < k) {
16                ans += i - l + 1;
17            }
18        }
19        return ans;
20    }
21};