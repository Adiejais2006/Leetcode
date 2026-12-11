// Last updated: 12/11/2026, 2:04:01 PM
1class Solution {
2public:
3    bool canMakeSubsequence(string s, string t) {
4        int i = 0;
5        int j = 0;
6        int n = s.size();
7        for (char c : t) {
8            j = max(j + (j < n && c == s[j]), i + 1);
9            i += (i < n && c == s[i]);
10        }
11        return j >= n;
12    }
13};