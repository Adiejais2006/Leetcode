// Last updated: 12/16/2026, 9:49:32 PM
1class Solution {
2public:
3    int minimumEffortPath(vector<vector<int>>& heights) {
4        int n = heights.size();
5        int m = heights[0].size();
6        vector<vector<int>> dist(n, vector<int>(m, 1e9));
7        dist[0][0] = 0;
8        priority_queue<pair<int, pair<int, int>>,
9                       vector<pair<int, pair<int, int>>>,
10                       greater<pair<int, pair<int, int>>>>
11            pq;
12        pq.push({0, {0, 0}});
13        int dx[] = {0, 0, -1, 1};
14        int dy[] = {-1, 1, 0, 0};
15        while (!pq.empty()) {
16            auto [peffort, co] = pq.top();
17            int x = co.first;
18            int y = co.second;
19            pq.pop();
20            for (int i = 0; i < 4; i++) {
21                int nx = x + dx[i];
22                int ny = y + dy[i];
23                if (nx >= 0 && nx < n && ny >= 0 && ny < m) {
24                    int newEffort =
25                        max(peffort, abs(heights[nx][ny] - heights[x][y]));
26                    if (newEffort < dist[nx][ny]) {
27                        dist[nx][ny] = newEffort;
28                        pq.push({newEffort, {nx, ny}});
29                    }
30                }
31            }
32        }
33        return dist[n - 1][m - 1];
34    }
35};