// Last updated: 12/16/2026, 1:17:05 AM
1class Solution {
2public:
3    long long maximumTripletValue(vector<int>& nums) {
4        int n = nums.size();
5        vector<int> suffixMax(n);
6        suffixMax[n - 1] = nums[n - 1];
7        for (int i = n - 2; i >= 0; i--) {
8            suffixMax[i] = max(nums[i], suffixMax[i + 1]);
9        }
10        int prefixMax = nums[0];
11        long long ans = 0;
12        for (int j = 1; j < n - 1; j++) {
13            ans = max(ans, 1LL * (prefixMax - nums[j]) * suffixMax[j + 1]);
14
15            prefixMax = max(prefixMax, nums[j]);
16        }
17        return ans;
18    }
19};