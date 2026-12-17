// Last updated: 12/17/2026, 7:15:18 PM
1class Solution {
2public:
3    int numberOfChild(int n, int k) {
4         int cnt = k / (n - 1);
5
6        if (cnt % 2 == 0) {
7            return (k % (n - 1)) ;
8        }
9
10        return n - (k % (n - 1)) -1;
11    }
12};