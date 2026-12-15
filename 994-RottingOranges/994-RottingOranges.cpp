// Last updated: 12/16/2026, 2:47:10 AM
1class Solution {
2public:
3    int orangesRotting(vector<vector<int>>& grid) {
4        int n = grid.size();
5        int m = grid[0].size();
6        queue<pair<int, pair<int, int>>> q;
7        for (int i = 0; i < n; i++) {
8            for (int j = 0; j < m; j++) {
9                if (grid[i][j] == 2) {
10                    q.push({0, {i, j}});
11                }
12            }
13        }
14        int dx[] = {0, 0, -1, 1};
15        int dy[] = {-1, 1, 0, 0};
16        int ans = 0;
17        while (!q.empty()) {
18            auto [time, cords] = q.front();
19            q.pop();
20            int x = cords.first;
21            int y = cords.second;
22            ans = max(time, ans);
23            for (int i = 0; i < 4; i++) {
24                int ni = x + dx[i];
25                int nj = y + dy[i];
26                if (ni >= 0 && ni < n && nj >= 0 && nj < m &&
27                    grid[ni][nj] == 1) {
28                    grid[ni][nj] = 2;
29                    q.push({time + 1, {ni, nj}});
30                }
31            }
32        }
33
34        int cnt = 0;
35        for (int i = 0; i < n; i++) {
36            for (int j = 0; j < m; j++) {
37                if (grid[i][j] == 1)
38                    return -1;
39            }
40        }
41        return ans;
42    }
43};