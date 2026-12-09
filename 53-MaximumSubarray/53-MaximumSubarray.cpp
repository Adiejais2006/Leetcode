// Last updated: 12/9/2026, 1:05:00 PM
1class Solution {
2public:
3    int maxSubArray(vector<int>& nums) {
4        int ans = nums[0];
5        int best = nums[0]; 
6        int n = nums.size();
7        for(int i = 1 ; i<n ; i++){
8            best = max(best + nums[i] , nums[i]);
9            ans=max(ans,best);
10        }
11        return ans ;
12    }
13};