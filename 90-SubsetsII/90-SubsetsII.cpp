// Last updated: 12/14/2026, 1:32:36 AM
1class Solution {
2    void func(int i, vector<vector<int>>& ans, vector<int>& temp,
3              vector<int>& nums) {
4        int n = nums.size();
5        if (i == n) {
6            ans.push_back(temp);
7            return;
8        }
9        temp.push_back(nums[i]);
10        func(i + 1, ans, temp, nums);
11        temp.pop_back();
12        while (i < n - 1 && nums[i + 1] == nums[i])
13            i++;
14        func(i + 1, ans, temp, nums);
15    }
16
17public:
18    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
19        sort(nums.begin(),nums.end());
20        vector<vector<int>> ans;
21        vector<int> temp;
22        func(0, ans, temp, nums);
23        return ans;
24    }
25};