// Last updated: 12/8/2026, 12:22:48 AM
1class Solution {
2public:
3    vector<vector<int>> fourSum(vector<int>& nums, int target) {
4        sort(nums.begin(), nums.end());
5        int n = nums.size();
6        vector<vector<int>>ans;
7        for (int i = 0; i < n; i++) {
8            if (i > 0 && nums[i] == nums[i - 1])
9                continue;
10            for (int j = i + 1; j < n; j++) {
11                if (j > i + 1 && nums[j] == nums[j - 1])
12                    continue;
13                int start = j + 1;
14                int end = n - 1;
15                while (start < end) {
16                    long long sum = (long long)nums[i] + nums[j] + nums[start] + nums[end];
17                    if (sum > target) {
18                        end--;
19                    } else if (sum < target) {
20                        start++;
21                    } else {
22                        vector<int> a = {nums[i], nums[j], nums[start],
23                                         nums[end]};
24
25                        ans.push_back(a);
26                        start++;
27                        end--;
28                         while (start < end && nums[start] == nums[start - 1]) start++;
29                        while (start < end && nums[end] == nums[end + 1]) end--;
30                    }
31                }
32            }
33        }
34        return ans;
35    }
36};