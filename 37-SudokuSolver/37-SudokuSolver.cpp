// Last updated: 12/23/2026, 2:06:26 PM
1class Solution {
2    bool checker(char currNum, int row, int col, vector<vector<char>>& board) {
3        int n = board.size();
4        int m = board[0].size();
5
6        for (int i = 0; i < m; i++) {
7            if (i == col)
8                continue;
9            if (board[row][i] == currNum)
10                return false;
11        }
12        for (int i = 0; i < n; i++) {
13            if (i == row)
14                continue;
15            if (board[i][col] == currNum)
16                return false;
17        }
18        int startrow = (row / 3) * 3;
19        int startcol = (col / 3) * 3;
20        for (int i = startrow; i < startrow + 3; i++) {
21            for (int j = startcol; j < startcol + 3; j++) {
22                if (board[i][j] == currNum)
23                    return false;
24            }
25        }
26        return true;
27    }
28
29    bool solve(vector<vector<char>>& board) {
30        int n = board.size();
31        int m = board[0].size();
32        for (int i = 0; i < n; i++) {
33            for (int j = 0; j < m; j++) {
34                if (board[i][j] == '.') {
35                    for (int k = 1; k <= 9; k++) {
36                        if (checker('0' + k, i, j, board)) {
37                            board[i][j] = '0' + k;
38                            bool val = solve(board);
39                            if (val) {
40                                return true;
41                            }
42                            board[i][j] = '.';
43                        }
44                    }
45                    return false;
46                }
47            }
48        }
49        return true;
50    }
51
52public:
53    void solveSudoku(vector<vector<char>>& board) { solve(board); }
54};