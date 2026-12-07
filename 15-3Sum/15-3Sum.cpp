// Last updated: 12/7/2026, 4:54:12 PM
1class Solution {
2public:
3    vector<vector<int>> threeSum(vector<int>& nums) {
4        sort(nums.begin(), nums.end());
5        vector<vector<int>> ans;
6        int n = nums.size();
7        for (int i = 0; i < n; i++) {
8            if (i > 0 && nums[i] == nums[i - 1])
9                continue;
10            int start = i + 1;
11            int end = n - 1;
12            while (start < end) {
13                if (nums[i] + nums[start] + nums[end] > 0) {
14                    end--;
15                } else if (nums[i] + nums[start] + nums[end] < 0) {
16                    start++;
17                } else {
18                    vector<int> x = {nums[i], nums[start], nums[end]};
19                    ans.push_back(x);
20                    start++;
21                    end--;
22                    while (start < end && nums[start] == nums[start - 1])
23                        start++;
24                    while (start < end && nums[end] == nums[end + 1])
25                        end--;
26                }
27            }
28        }
29        return ans;
30    }
31};