// Last updated: 12/7/2026, 2:47:09 PM
1class Solution {
2public:
3    int removeDuplicates(vector<int>& nums) {
4        int n = nums.size();
5        int j = 1;
6        int prev = nums[0];
7        for (int i = j; i < n; i++) {
8            if (nums[i] != prev) {
9                nums[j] = nums[i];
10                prev = nums[i];
11                j++;
12            }
13        }
14        return j;
15    }
16};