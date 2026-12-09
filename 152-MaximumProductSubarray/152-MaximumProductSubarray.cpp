// Last updated: 12/9/2026, 1:23:15 PM
1class Solution {
2public:
3    int maxProduct(vector<int>& nums) {
4          int maxi = INT_MIN;
5        int pre = 1;
6        int suff = 1;
7        int n = nums.size();
8        for (int i = 0; i < n; i++) {
9            if (pre == 0) pre = 1;
10            if (suff == 0) suff = 1;
11             pre =pre* nums[i];
12             suff = suff* nums[n - 1 - i];
13            maxi = (long long)max(maxi, max(pre,suff));
14        }
15
16        return maxi;
17    }
18};