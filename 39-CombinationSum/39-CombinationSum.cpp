// Last updated: 12/13/2026, 10:45:15 PM
1class Solution {
2    void func(int i, vector<int>& nums, vector<vector<int>>& ans,
3              vector<int>& temp, int target) {
4        int n = nums.size();
5        if (i == n) {
6            if (target == 0) {
7                ans.push_back(temp);
8            }
9            return;
10        }
11        if (target >= nums[i]) {
12            temp.push_back(nums[i]);
13            func(i, nums, ans, temp, target - nums[i]);
14            temp.pop_back();
15        }
16        func(i + 1, nums, ans, temp, target);
17    }
18
19public:
20    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
21        vector<vector<int>> ans;
22        vector<int> temp;
23        func(0, candidates, ans, temp, target);
24        return ans;
25    }
26};