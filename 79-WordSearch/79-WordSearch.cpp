// Last updated: 12/14/2026, 12:32:14 AM
1class Solution {
2    int dx[4] = {0, 0, -1, 1};
3    int dy[4] = {-1, 1, 0, 0};
4    bool func(int i, int j, int ind, string& word, vector<vector<char>>& board,
5              vector<vector<int>>& vis) {
6        int n = board.size();
7        int m = board[0].size();
8        if (i < 0 || j < 0 || i >= n || j >= m || vis[i][j] ||
9            board[i][j] != word[ind])
10            return false;
11        if (ind == word.size() - 1)
12            return true;
13        vis[i][j] = 1;
14        for (int k = 0; k < 4; k++) {
15            int ni = i + dx[k];
16            int nj = j + dy[k];
17            if (func(ni, nj, ind + 1, word, board, vis))
18                return true;
19        }
20        vis[i][j] = 0;
21        return false;
22    }
23
24public:
25    bool exist(vector<vector<char>>& board, string word) {
26        int n = board.size();
27        int m = board[0].size();
28        vector<vector<int>> vis(n, vector<int>(m, 0));
29        for (int i = 0; i < n; i++) {
30            for (int j = 0; j < m; j++) {
31                if (func(i, j, 0, word, board, vis))
32                    return true;
33            }
34        }
35        return false;
36    }
37};