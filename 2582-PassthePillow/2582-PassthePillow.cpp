// Last updated: 12/17/2026, 7:12:54 PM
1class Solution {
2public:
3    int passThePillow(int n, int time) {
4        int cnt = time / (n - 1);
5        if (cnt % 2 == 0) {
6            return (time % (n - 1)) + 1;
7        }
8        return n - (time % (n - 1));
9    }
10};