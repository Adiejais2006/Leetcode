// Last updated: 12/16/2026, 11:30:33 PM
1class Solution {
2public:
3    int swimInWater(vector<vector<int>>& grid) {
4        int n = grid.size();
5        int m = grid[0].size();
6        priority_queue<pair<int, pair<int, int>>,
7                       vector<pair<int, pair<int, int>>>,
8                       greater<pair<int, pair<int, int>>>>
9            q;
10
11        vector<vector<int>> dist(n, vector<int>(m, 1e9));
12        q.push({grid[0][0], {0, 0}});
13        dist[0][0] = 0 ; 
14        int dx[] = {0, 0, -1, 1};
15        int dy[] = {-1, 1, 0, 0};
16        while (!q.empty()) {
17            auto it = q.top();
18            q.pop();
19            int elevation = it.first;
20            int x = it.second.first;
21            int y = it.second.second;
22            for (int i = 0; i < 4; i++) {
23                int ni = x + dx[i];
24                int nj = y + dy[i];
25                if (ni >= 0 && ni < n && nj >= 0 && nj < m) {
26                    int h = max(elevation,  grid[ni][nj]);
27                    if (dist[ni][nj] > h) {
28                        dist[ni][nj] = h;
29                        q.push({h, {ni, nj}});
30                    }
31                }
32            }
33        }
34
35        return dist[n - 1][m - 1];
36    }
37};