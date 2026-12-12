// Last updated: 12/12/2026, 4:35:01 PM
1class Solution {
2    int helper(int mid, vector<vector<int>>& matrix, int k) {
3        int n = matrix.size();
4        int m = matrix[0].size();
5        int col = 0;
6        int row = n - 1;
7        int ans = 0;
8        while (col < m && row >= 0) {
9            if (matrix[row][col] <= mid) {
10                ans += row + 1;
11                col++;
12            } else {
13                row--;
14            }
15        }
16        return ans;
17    }
18
19public:
20    int kthSmallest(vector<vector<int>>& matrix, int k) {
21        int n = matrix.size();
22        int m = matrix[0].size();
23        int l = matrix[0][0];
24        int h = matrix[n - 1][m - 1];
25        int ans = -1;
26        while (l <= h) {
27            int mid = l + (h - l) / 2;
28            int rank = helper(mid, matrix, k);
29            if (rank >= k) {
30                ans = mid;
31                h = mid - 1;
32            } else
33                l = mid + 1;
34        }
35        return ans;
36    }
37};