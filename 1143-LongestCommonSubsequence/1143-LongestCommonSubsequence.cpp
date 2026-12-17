// Last updated: 12/18/2026, 1:49:17 AM
1class Solution
2{
3
4    public:
5        int longestCommonSubsequence(string text1, string text2)
6        {
7            int n = text1.size();
8            int m = text2.size();
9            vector<vector < int>> dp(n, vector<int> (m, 0));
10            for (int i = 0; i < n; i++)
11            {
12                for (int j = 0; j < m; j++)
13                {
14                    if (text1[i] == text2[j])
15                    {
16                        dp[i][j] = 1 + ((i > 0 && j > 0) ? dp[i - 1][j - 1] : 0);
17                    }
18                    else
19                        dp[i][j] = max(((j > 0) ? dp[i][j - 1] : 0),
20                            ((i > 0) ? dp[i - 1][j] : 0));
21                }
22            }
23            return dp[n - 1][m - 1];
24        }
25};