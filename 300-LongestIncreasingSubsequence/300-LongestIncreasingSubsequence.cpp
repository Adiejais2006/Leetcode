// Last updated: 12/18/2026, 1:07:06 AM
1class Solution {
2public:
3    int lengthOfLIS(vector<int>& nums) {
4        int n = nums.size();
5        vector<int> len(n, 1);
6        int ans = 1;
7        for (int i = 0; i < n; i++) {
8            for (int j = 0; j < i; j++) {
9                if (nums[i] > nums[j]) {
10                    len[i] = max(len[i], 1 + len[j]);
11                }
12            }
13            ans = max(ans, len[i]);
14        }
15        return ans;
16    }
17};