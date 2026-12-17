// Last updated: 12/17/2026, 4:47:11 PM
1class Solution {
2public:
3    int fib(int n) {
4        if (n <= 1)
5            return n;
6        int prev = 0;
7        int prev2 = 1;
8        for (int i = 2; i <= n; i++) {
9            int curr = prev2 + prev;
10            prev = prev2;
11            prev2 = curr;
12        }
13        return prev2;
14    }
15};