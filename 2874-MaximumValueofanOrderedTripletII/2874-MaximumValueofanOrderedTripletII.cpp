// Last updated: 12/16/2026, 1:17:21 AM
1class Solution {
2public:
3    long long maximumTripletValue(vector<int>& nums) {
4          long long ans = 0;
5        long long maxDiff = 0;
6        long long maxElement = 0;
7
8        for (int num : nums) {
9            ans = max(ans, maxDiff * num);
10            maxDiff = max(maxDiff, maxElement - num);
11            maxElement = max(maxElement, 1LL * num);
12        }
13
14        return ans;
15    }
16};