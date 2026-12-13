// Last updated: 12/13/2026, 3:47:29 PM
1class Solution {
2    void func(int i , vector<int>&temp , vector<int>&nums , vector<vector<int>>&ans){
3        int n = nums.size();
4        if(i==n)
5        {
6            ans.push_back(temp);
7            return ;
8        }
9        temp.push_back(nums[i]);
10        func(i+1,temp,nums,ans);
11        temp.pop_back();
12        func(i +1 , temp , nums,ans);
13    }
14public:
15    vector<vector<int>> subsets(vector<int>& nums) {
16        vector<int>temp ;
17        vector<vector<int>>ans;
18        func(0,temp ,nums,ans);
19        return ans;
20    }
21};