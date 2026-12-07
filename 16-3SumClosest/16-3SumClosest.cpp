// Last updated: 12/7/2026, 5:12:15 PM
1class Solution {
2public:
3    int threeSumClosest(vector<int>& nums, int target) {
4        int n = nums.size();
5        int ans = 0;
6        int prevdiff = INT_MAX;
7        sort(nums.begin(), nums.end());
8        for (int i = 0; i < n; i++) {
9            int start = i + 1;
10            int end = n - 1;
11            while (start < end) {
12                int sum = nums[i] + nums[start] + nums[end];
13                int diff = abs(sum - target);
14                if (diff < prevdiff) {
15                    ans = sum;
16                    prevdiff = diff;
17                }
18                if (sum < target)
19                    start++;
20                else if (sum>target)
21                    end--;
22                    else return ans ;
23            }
24        }
25        return ans;
26    }
27};