// Last updated: 12/18/2026, 10:53:06 PM
1class Solution {
2public:
3    int maxProfit(vector<int>& prices) {
4        int n = prices.size();
5        vector<vector<int>> dp(n, vector<int>(2, 0));
6        for (int i = n - 1; i >= 0; i--) {
7            for (int buy = 1; buy >= 0; buy--) {
8                int profit = 0;
9                if (buy) {
10                    profit = max(
11                        -prices[i] + ((i + 1 < n) ? dp[i + 1][0] : 0),
12                        ((i + 1 < n) ? dp[i + 1][1] : 0)
13                    );
14                } else {
15                    profit = max(
16                        prices[i] + ((i + 1 < n) ? dp[i + 1][1] : 0),
17                        ((i + 1 < n) ? dp[i + 1][0] : 0)
18                    );
19                }
20                dp[i][buy] = profit;
21            }
22        }
23
24        return dp[0][1];
25    }
26};