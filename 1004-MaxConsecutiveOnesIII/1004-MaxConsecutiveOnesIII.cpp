// Last updated: 12/8/2026, 10:58:20 PM
1class Solution {
2public:
3    int longestOnes(vector<int>& nums, int k) {
4        int n = nums.size();
5        int l = 0;
6        int ans = 0;
7        int ones = 0;
8        for (int r = 0; r < n; r++) {
9            if (nums[r] == 1)
10                ones++;
11            while (r - l + 1 - ones > k) {
12                if (nums[l] == 1)
13                    ones--;
14                l++;
15            }
16           
17                ans = max(ans, r - l + 1);
18        }
19
20        return ans;
21    }
22};