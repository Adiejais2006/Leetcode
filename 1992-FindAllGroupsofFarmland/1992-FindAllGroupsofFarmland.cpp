// Last updated: 12/15/2026, 1:55:47 PM
1class Solution {
2    void bfs(int i, int j, vector<vector<int>>& vis, vector<vector<int>> &land,
3             vector<vector<int>>& ans) {
4        int n = land.size();
5        int m = land[0].size();
6        queue<pair<int, int>> q;
7        q.push({i, j});
8        vis[i][j] = 1;
9        int dx[] = {0, 0, -1, 1};
10        int dy[] = {-1, 1, 0, 0};
11        int topi = INT_MAX;
12        int topj=INT_MAX;
13        int bottomi = INT_MIN;
14        int bottomj=INT_MIN;
15        while (!q.empty()) {
16            auto [x, y] = q.front();
17            q.pop();
18            topi = min(topi,x);
19            topj = min(topj,y);
20            bottomi = max(bottomi,x);
21            bottomj = max(bottomj,y);
22
23            for (int k = 0; k < 4; k++) {
24                int ni = x + dx[k];
25                int nj = y + dy[k];
26                if (ni >= 0 && ni < n && nj >= 0 && nj < m && !vis[ni][nj] &&
27                    land[ni][nj] == 1) {
28                    vis[ni][nj] = 1;
29                    q.push({ni, nj});
30                }
31            }
32        }
33
34
35        vector<int> temp = {topi, topj , bottomi , bottomj};
36        ans.push_back(temp);
37    }
38
39public:
40    vector<vector<int>> findFarmland(vector<vector<int>> land) {
41        int n = land.size();
42        int m = land[0].size();
43        vector<vector<int>> ans;
44        vector<vector<int>> vis(n, vector<int>(m, 0));
45        for (int i = 0; i < n; i++) {
46            for (int j = 0; j < m; j++) {
47                if (!vis[i][j] && land[i][j] == 1) {
48                    bfs(i, j, vis, land, ans);
49                }
50            }
51        }
52        return ans;
53    }
54};