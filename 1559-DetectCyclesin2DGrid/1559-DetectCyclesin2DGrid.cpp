// Last updated: 12/16/2026, 7:50:20 PM
1class Solution {
2    int dx[4] = {0, 0, -1, 1};
3    int dy[4] = {-1, 1, 0, 0};
4    bool func(int i, int j, int pi, int pj, vector<vector<int>>& vis,
5              vector<vector<char>>& grid) {
6        int n = grid.size();
7        int m = grid[0].size();
8        vis[i][j] = 1;
9        for (int k = 0; k < 4; k++) {
10            int ni = i + dx[k];
11            int nj = j + dy[k];
12            if (ni >= 0 && ni < n && nj >= 0 && nj < m &&
13                grid[ni][nj] == grid[i][j]) {
14                if (!vis[ni][nj]) {
15                    if (func(ni, nj, i, j, vis, grid))
16                        return true;
17                } else {
18                    if (ni == pi && nj == pj)
19                        continue;
20                    return true;
21                }
22            }
23        }
24        return false;
25    }
26
27public:
28    bool containsCycle(vector<vector<char>>& grid) {
29        int n = grid.size();
30        int m = grid[0].size();
31
32        vector<vector<int>> vis(n, vector<int>(m, 0));
33
34        for (int i = 0; i < n; i++) {
35            for (int j = 0; j < m; j++) {
36                if (!vis[i][j]) {
37                    if (func(i, j, -1, -1, vis, grid))
38                        return true;
39                }
40            }
41        }
42
43        return false;
44    }
45};