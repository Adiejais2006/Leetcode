// Last updated: 12/12/2026, 2:59:28 PM
1class Solution {
2public:
3    bool searchMatrix(vector<vector<int>>& matrix, int target) {
4        int n = matrix.size();
5        int m = matrix[0].size();
6        int low = 0;
7        int high = n-1;
8        while (low <= high) {
9            int mid = low + (high - low) / 2;
10            if (matrix[mid][0] == target)
11                return true;
12            if (matrix[mid][0] > target)
13                high = mid - 1;
14            else
15                low = mid + 1;
16        }
17        int ind = high;
18        if (ind < 0) return false;
19        low = 0;
20        high = m-1;
21        while (low <= high) {
22            int mid = low + (high - low) / 2;
23            if (matrix[ind][mid] == target)
24                return true;
25            if (matrix[ind][mid] > target)
26                high = mid - 1;
27            else
28                low = mid + 1;
29        }
30
31        return false;
32    }
33};