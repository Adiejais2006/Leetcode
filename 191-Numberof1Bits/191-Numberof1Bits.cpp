// Last updated: 12/19/2026, 4:55:13 PM
1class Solution {
2public:
3    int hammingWeight(int n) {
4        int ans = 0;
5        while (n != 0) {
6            ans++;
7            n = n & (n - 1);
8        }
9        return ans;
10    }
11};