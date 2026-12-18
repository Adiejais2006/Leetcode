// Last updated: 12/19/2026, 1:43:20 AM
1class Solution {
2public:
3    bool canJump(vector<int>& nums) {
4         int maxIndex = 0;
5        for (int i = 0; i < nums.size(); i++) {
6            if (i > maxIndex) {
7                return false;
8            }
9            maxIndex = max(maxIndex, i + nums[i]);
10        }
11        return true;
12    }
13};