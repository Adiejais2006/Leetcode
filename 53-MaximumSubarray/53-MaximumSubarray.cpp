// Last updated: 12/9/2026, 1:40:48 PM
1class Solution {
2public:
3    int maxSubArray(vector<int>& nums) {
4        int ans = nums[0];
5        int best = 0; 
6        int n = nums.size();
7        for(int i = 0 ; i<n ; i++){
8            best = max(best + nums[i] , nums[i]);
9            ans=max(ans,best);
10        }
11        return ans ;
12    }
13};