// Last updated: 12/9/2026, 2:02:09 PM
1class Solution {
2public:
3    int maximumSum(vector<int>& nums) {
4        int n = nums.size();
5        int best = nums[0];
6        int onedeleted= 0;
7        int ans = nums[0];
8        for (int i = 1; i < n; i++) {
9            onedeleted = max(onedeleted + nums[i] , best);
10            best= max( best +  nums[i] , nums[i]);
11            ans=max(ans , max(best,onedeleted));
12        }
13        return ans;
14    }
15};