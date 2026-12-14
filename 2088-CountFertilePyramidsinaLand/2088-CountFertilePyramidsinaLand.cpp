// Last updated: 12/14/2026, 1:26:03 PM
1class Solution {
2public:
3    int countPyramids(vector<vector<int>>& grid) {
4        int n = grid[0].size();
5        auto count = [&](auto&& rows) {
6            vector<int> prv(n + 2), cur(n + 2);
7            int ans = 0;
8            for (const auto& row : rows) {
9                for (int c = 0; c < n; c++) {
10                    int above = min(prv[c], min(prv[c + 1], prv[c + 2]));
11                    cur[c + 1] = row[c] * (above + 1);
12                    ans += row[c] * above;
13                }
14                swap(prv, cur);
15            }
16            return ans;
17        };
18        return count(grid) + count(grid | views::reverse);
19    }
20};