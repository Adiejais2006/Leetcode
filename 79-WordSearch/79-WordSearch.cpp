// Last updated: 12/14/2026, 12:30:40 AM
1class Solution {
2    int dx[4] = {0, 0, -1, 1};
3    int dy[4] = {-1, 1, 0, 0};
4    bool func(int i, int j, int ind, string& word, vector<vector<char>>& board,
5              vector<vector<int>>& vis) {
6        int n = board.size();
7        int m = board[0].size();
8        if (ind == word.size() - 1)
9            return true;
10        for (int k = 0; k < 4; k++) {
11            int ni = i + dx[k];
12            int nj = j + dy[k];
13            if (ni >= 0 && nj >= 0 && ni < n && nj < m &&
14                ind + 1 < word.size() && !vis[ni][nj]) {
15                char curr = board[i][j];
16                if (board[ni][nj] == word[ind + 1]) {
17                    vis[ni][nj] = 1;
18                    if (func(ni, nj, ind + 1, word, board, vis))
19                        return true;
20                    vis[ni][nj] = 0;
21                }
22            }
23        }
24        return false;
25    }
26
27public:
28    bool exist(vector<vector<char>>& board, string word) {
29        int n = board.size();
30        int m = board[0].size();
31        vector<vector<int>> vis(n, vector<int>(m, 0));
32        for (int i = 0; i < n; i++) {
33            for (int j = 0; j < m; j++) {
34                if (board[i][j] == word[0]) {
35                    vis[i][j] = 1;
36                    if (func(i, j, 0, word, board, vis))
37                        return true;
38                    vis[i][j] = 0;
39                }
40            }
41        }
42        return false;
43    }
44};