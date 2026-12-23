// Last updated: 12/23/2026, 2:07:39 PM
1class Solution {
2    bool check(char ch, int row, int col, vector<vector<char>>& board) {
3        int n = board.size();
4        int m = board[0].size();
5        for (int i = 0; i < n; i++) {
6            if (i != row)
7                if (ch == board[i][col])
8                    return false;
9        }
10        for (int i = 0; i < m; i++) {
11            if (i != col)
12                if (ch == board[row][i])
13                    return false;
14        }
15        int rown = (row / 3) * 3;
16        int coln = (col / 3) * 3;
17
18        for (int i = rown; i < rown + 3; i++) {
19            for (int j = coln; j < coln + 3; j++) {
20                if (i == row && j == col)
21                    continue;
22                if (ch == board[i][j])
23                    return false;
24            }
25        }
26        return true;
27    }
28
29public:
30    bool isValidSudoku(vector<vector<char>>& board) {
31        for (int i = 0; i < 9; i++) {
32            for (int j = 0; j < 9; j++) {
33                if (board[i][j] != '.') {
34                    if (!check(board[i][j], i, j, board))
35                        return false;
36                }
37            }
38        }
39        return true;
40    }
41}
42
43;