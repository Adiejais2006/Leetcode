// Last updated: 12/21/2026, 7:40:35 PM
1class Solution {
2public:
3    vector<int> twoSum(vector<int>& nums, int target) {
4        int n = nums.size();
5        vector<pair<int, int>> vec;
6        for (int i = 0; i < n; i++) {
7            vec.push_back({nums[i], i});
8        }
9        sort(vec.begin(), vec.end());
10        int l = 0;
11        int r = n - 1;
12        while (l < r) {
13            int val = vec[l].first + vec[r].first;
14            if (val == target)
15                return {vec[l].second, vec[r].second};
16            else if (val > target)
17                r--;
18            else
19                l++;
20        }
21        return {};
22    }
23};