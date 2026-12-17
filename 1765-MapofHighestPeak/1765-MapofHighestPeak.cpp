// Last updated: 12/17/2026, 8:47:16 PM
1class Solution {
2public:
3    vector<vector<int>> highestPeak(vector<vector<int>>& isWater) {
4        int n = isWater.size();
5        int m = isWater[0].size();
6        queue<pair<int, pair<int, int>>> q;
7        vector<vector<int>>vis(n, vector<int>(m, 0));
8        for (int i = 0; i < n; i++) {
9            for (int j = 0; j < m; j++) {
10                if (isWater[i][j] == 1) {
11                    q.push({0, {i, j}});
12                    isWater[i][j] = 0;
13                    vis[i][j] = 1;
14                }
15            }
16        }
17        int dx[] = {0, 0, -1, 1};
18        int dy[] = {-1, 1, 0, 0};
19        while (!q.empty()) {
20            auto [height, c] = q.front();
21            q.pop();
22            int x = c.first;
23            int y = c.second;
24            for (int i = 0; i < 4; i++) {
25                int ni = x + dx[i];
26                int nj = y + dy[i];
27                if (ni >= 0 && ni < n && nj >= 0 && nj < m && !vis[ni][nj]) {
28                    isWater[ni][nj] = 1 + height;
29                    vis[ni][nj] = 1;
30                    q.push({1 + height, {ni, nj}});
31                }
32            }
33        }
34        return isWater;
35    }
36};