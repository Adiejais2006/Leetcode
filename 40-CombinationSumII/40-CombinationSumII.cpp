// Last updated: 12/13/2026, 11:27:42 PM
1class Solution {
2    void func(int i, int target, vector<int>& candidates,
3              vector<vector<int>>& ans, vector<int>& temp) {
4        int n = candidates.size();
5        if (i == n) {
6            if (target == 0) {
7                ans.push_back(temp);
8            }
9            return;
10        }
11
12        if (target >= candidates[i]) {
13            temp.push_back(candidates[i]);
14            func(i + 1, target - candidates[i], candidates, ans, temp);
15            while (i < n-1 && candidates[i] == candidates[i + 1])
16                i++;
17            temp.pop_back();
18        }
19        func(i + 1, target, candidates, ans, temp);
20    }
21
22public:
23    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
24        sort(candidates.begin(), candidates.end());
25        vector<vector<int>> ans;
26        vector<int> temp;
27        func(0, target, candidates, ans, temp);
28        return ans;
29    }
30};