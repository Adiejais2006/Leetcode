// Last updated: 12/9/2026, 1:24:33 PM
1class Solution {
2public:
3    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
4        bool can_map[128][128] = {};
5        for (int c = 0; c < 128; ++c) {
6            can_map[c][c] = true;
7        }
8        for (const auto& m : mappings) {
9            can_map[static_cast<unsigned char>(m[0])][static_cast<unsigned char>(m[1])] = true;
10        }
11
12        int n = s.size(), m = sub.size();
13        for (int i = 0; i <= n - m; ++i) {
14            int j = 0;
15            while (j < m && can_map[static_cast<unsigned char>(sub[j])][static_cast<unsigned char>(s[i + j])]) {
16                ++j;
17            }
18            if (j == m) return true;
19        }
20        return false;
21    }
22};