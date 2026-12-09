// Last updated: 12/9/2026, 2:33:06 PM
1class Solution {
2public:
3    int maxAbsoluteSum(vector<int>& nums) {
4        int maxSum = 0, minSum = 0;
5        int currMax = 0, currMin = 0;
6        for (int num : nums) {
7            currMax = max(num, currMax + num);
8            maxSum = max(maxSum, currMax);
9            currMin = min(num, currMin + num);
10            minSum = min(minSum, currMin);
11        }
12        return max(maxSum, abs(minSum));
13    }
14};
15