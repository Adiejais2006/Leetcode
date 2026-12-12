// Last updated: 12/13/2026, 2:12:23 AM
1class Solution {
2public:
3    vector<vector<int>> allCellsDistOrder(int rows, int cols, int rCenter, int cCenter) {
4        vector<vector<int>> ans;
5
6        for(int i = 0; i < rows; i++){
7            for(int j = 0; j < cols; j++){
8                ans.push_back({i, j});
9            }
10        }
11
12        sort(ans.begin(), ans.end(), [&](vector<int>& a, vector<int>& b){
13            int d1 = abs(a[0] - rCenter) + abs(a[1] - cCenter);
14            int d2 = abs(b[0] - rCenter) + abs(b[1] - cCenter);
15
16            return d1 < d2;
17        });
18
19        return ans;
20    }
21};