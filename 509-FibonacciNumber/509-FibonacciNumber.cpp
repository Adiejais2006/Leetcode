// Last updated: 12/17/2026, 4:45:23 PM
1class Solution {
2public:
3    int fib(int n) {
4        unordered_map<int, int> mpp;
5        mpp[0] = 0;
6        mpp[1] = 1;
7        for (int i = 2; i <= n; i++) {
8            mpp[i] = mpp[i - 1] + mpp[i- 2];
9        }
10        return mpp[n];
11    }
12};