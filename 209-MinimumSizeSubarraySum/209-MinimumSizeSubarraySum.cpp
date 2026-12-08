// Last updated: 12/8/2026, 11:37:40 PM
1class Solution {
2public:
3    int minSubArrayLen(int target, vector<int>& nums) {
4        int n = nums.size();
5        int ans = 1e9;
6        int l = 0;
7        int sum = 0;
8        for (int r = 0; r < n; r++) {
9            sum += nums[r];
10            while (sum >= target) {
11                ans = min(ans, r - l + 1);
12                sum-=nums[l++];
13                
14            }
15        }
16        return ans==1e9 ? 0 : ans;
17    }
18};