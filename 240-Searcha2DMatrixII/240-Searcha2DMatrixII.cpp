// Last updated: 12/12/2026, 3:57:33 PM
1class Solution
2{
3    public:
4        bool searchMatrix(vector<vector < int>> &matrix, int target)
5        {
6            int n = matrix.size();
7            int m = matrix[0].size();
8            int col = 0; 
9            int row = n-1;
10
11            while(row>=0 && col<m){
12                if(matrix[row][col] == target)return true;
13                else if(matrix[row][col] > target){
14                    row--;
15                }
16                else {
17                    col++;
18                }
19            }
20            return false;
21        }
22};