// Last updated: 12/18/2026, 1:51:11 AM
1class Solution {
2
3public:
4    int longestCommonSubsequence(string text1, string text2) {
5        int n = text1.size();
6        int m = text2.size();
7        vector<int> prev(m, 0);
8        vector<int> curr(m, 0);
9        for (int i = 0; i < n; i++) {
10            for (int j = 0; j < m; j++) {
11                if (text1[i] == text2[j]) {
12                   curr[j] = 1 + ((i > 0 && j > 0) ? prev[j - 1] : 0);
13                } else
14                    curr[j] = max(((j > 0) ? curr[j - 1] : 0),
15                                  ((i > 0) ? prev[j] : 0));
16            }
17            prev= curr;
18        }
19        return prev[m - 1];
20    }
21};