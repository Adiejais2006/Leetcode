// Last updated: 12/18/2026, 12:37:02 AM
1class Solution {
2
3public:
4    int lengthOfLIS(vector<int>& nums) {
5        int n = nums.size();
6        vector<int> prevv(n + 1, 0);
7        vector<int> curr(n + 1, 0);
8        for (int i = 0; i < n; i++) {
9            for (int prev = n - 1; prev >= -1; prev--) {
10                int notpick = ((i > 0) ? prevv[prev + 1] : 0);
11                int pick = 0;
12                if (prev == -1 || nums[prev] > nums[i]) {
13                    pick = 1 + ((i > 0) ? prevv[i + 1] : 0);
14                }
15                curr[prev + 1] = max(pick, notpick);
16            }
17            prevv = curr;
18        }
19        return prevv[-1 + 1];
20    }
21};