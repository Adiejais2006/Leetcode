// Last updated: 12/18/2026, 9:19:29 PM
1class Solution {
2
3public:
4    int uniquePaths(int m, int n) {
5        vector<int> prev(n, 0);
6        vector<int> curr(n, 0);
7        prev[0] = 1;
8        curr[0] =1;
9        for (int i = 0; i < m; i++) {
10            for (int j = 0; j < n; j++) {
11                if (i == 0 && j == 0)
12                    continue;
13                curr[j] =
14                    ((j > 0) ? curr[j - 1] : 0) + ((i > 0) ? prev[j] : 0);
15            }
16            prev = curr;
17        }
18        return prev[n - 1];
19    }
20};