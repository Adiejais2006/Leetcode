// Last updated: 12/17/2026, 5:17:17 PM
1class Solution {
2    int func(int i, vector<int>& nums,vector<int>&dp) {
3        if (i < 0)
4            return 0;
5        if (i == 0)
6            return nums[0];
7        if(dp[i]!=-1)return dp[i];
8        int nottake = func(i - 1, nums,dp);
9        int take = nums[i] + func(i - 2, nums,dp);
10        return dp[i] =  max(take, nottake);
11    }
12
13public:
14    int rob(vector<int>& nums) {
15        int n = nums.size();
16        vector<int>dp(n , -1);
17        return func(n - 1, nums,dp);
18    }
19};