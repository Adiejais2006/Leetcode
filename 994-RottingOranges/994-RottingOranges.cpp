// Last updated: 12/16/2026, 2:51:45 AM
1    class Solution {
2    public:
3        int orangesRotting(vector<vector<int>>& grid) {
4            int n = grid.size();
5            int m = grid[0].size();
6            int fresh = 0 ; 
7            queue<pair<int, pair<int, int>>> q;
8            for (int i = 0; i < n; i++) {
9                for (int j = 0; j < m; j++) {
10                    if (grid[i][j] == 2) {
11                        q.push({0, {i, j}});
12                    }
13                    if (grid[i][j]==1) fresh++;
14                }
15            }
16            int dx[] = {0, 0, -1, 1};
17            int dy[] = {-1, 1, 0, 0};
18            int ans = 0;
19            while (!q.empty()) {
20                auto [time, cords] = q.front();
21                q.pop();
22                int x = cords.first;
23                int y = cords.second;
24                ans = max(time, ans);
25                for (int i = 0; i < 4; i++) {
26                    int ni = x + dx[i];
27                    int nj = y + dy[i];
28                    if (ni >= 0 && ni < n && nj >= 0 && nj < m &&
29                        grid[ni][nj] == 1) {
30                        grid[ni][nj] = 2;
31                        fresh--;
32                        q.push({time + 1, {ni, nj}});
33                    }
34                }
35            }
36            return fresh > 0 ? -1 : ans;
37        }
38    };