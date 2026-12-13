// Last updated: 12/13/2026, 11:26:21 PM
1class Solution {  void func(int ind, int sum, vector<int>& nums, vector<int>& temp,
2              vector<vector<int>>& ans) {
3        if (sum == 0) {
4            ans.push_back(temp);
5            return;
6        }
7        if (ind == nums.size() || sum < 0) return;
8
9        // NOT PICK (skip all duplicates)
10        int next = ind + 1;
11        while (next < nums.size() && nums[next] == nums[ind]) next++;
12        func(next, sum, nums, temp, ans);
13        // PICK
14        temp.push_back(nums[ind]);
15        func(ind + 1, sum - nums[ind], nums, temp, ans);
16        temp.pop_back();
17
18    }
19public:
20    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
21          sort(candidates.begin(), candidates.end());
22        vector<vector<int>> ans;
23        vector<int> temp;
24        func(0, target, candidates, temp, ans);
25        return ans;
26    }
27};