// Last updated: 12/9/2026, 2:27:50 PM
1class Solution {
2public:
3    int maxAbsoluteSum(vector<int>& nums) {
4        int maxsum = 0;
5        int minsum = 0;
6        int sum = 0;
7        for (int num : nums) {
8            sum += num;
9            maxsum = max(sum, maxsum);
10            minsum = min(sum, minsum);
11        }
12        return maxsum - minsum;
13    }
14};
15