// Last updated: 12/23/2026, 2:02:51 PM
1class Solution {
2public:
3    bool isValidSudoku(vector<vector<char>>& board) {
4        bool row[9][9] = {false}; // rowno ,  val
5        bool col[9][9] = {false}; // colno , val
6        bool box[9][9] = {false}; // konsa box hai aur konsi value hai us box me
7        for (int i = 0; i < 9; i++) {
8            for (int j = 0; j < 9; j++) {
9                if (board[i][j] != '.') {
10                    int num = board[i][j] - '1';
11                    int boxindx =
12                        (i / 3) * 3 +
13                        (j / 3); // badically 9 boxes me se batat hai konsa hia
14                    if (row[i][num] || col[j][num] || box[boxindx][num])
15                        return false;
16                    row[i][num] = col[j][num] = box[boxindx][num] = true;
17                }
18            }
19        }
20
21        return true;
22    }
23};