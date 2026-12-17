// Last updated: 12/17/2026, 4:56:55 PM
1class Solution {
2public:
3    int climbStairs(int n) {
4        vector<int> dp(n + 1, -1);
5        int prev2 = 1 ;
6        int prev1 = 0 ;  
7        for (int i = 1; i <= n; i++) {
8            int curr = prev2 + prev1;
9            prev1=prev2;
10            prev2=curr;
11        }
12        return prev2;
13    }
14};