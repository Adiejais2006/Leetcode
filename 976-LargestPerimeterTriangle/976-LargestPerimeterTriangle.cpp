// Last updated: 12/13/2026, 2:03:49 AM
1class Solution {
2public:
3    int largestPerimeter(vector<int>& nums) {
4        sort(nums.begin(), nums.end(), greater<int>());
5        for (int i = 0; i < nums.size() - 2; i++)
6            if (nums[i + 1] + nums[i + 2] > nums[i])
7                return nums[i] + nums[i + 1] + nums[i + 2];
8        return 0;
9    }
10};