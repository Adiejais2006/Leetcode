// Last updated: 12/23/2026, 5:02:56 PM
1class Solution {
2public:
3    string minWindow(string s, string t) {
4         int n = s.size();
5        int m = t.size();
6        if (m > n || m == 0) return "";
7        unordered_map<char, int> from, to;
8        for (auto it : t) {
9            from[it]++;
10        }
11        int req = from.size();
12        int matched = 0;
13        int l = 0, r = 0;
14        int minLen = INT_MAX;
15        int startIndex = 0;
16        while (r < n) {
17            to[s[r]]++;
18            if (from.count(s[r]) && to[s[r]] == from[s[r]]) {
19                matched++;
20            }
21            while (matched == req) {
22                if (r - l + 1 < minLen) {
23                    minLen = r - l + 1;
24                    startIndex = l;
25                }
26                to[s[l]]--;
27                if (from.count(s[l]) && to[s[l]] < from[s[l]]) {
28                    matched--;
29                }
30                l++;
31            }
32            r++;
33        }
34        return minLen == INT_MAX ? "" : s.substr(startIndex, minLen);
35    }
36};