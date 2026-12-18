// Last updated: 12/18/2026, 10:44:03 PM
1class Solution {
2    int func(int i, int buy, vector<int>& prices, vector<vector<int>>& dp) {
3        if (i == prices.size())
4            return 0;
5        if (dp[i][buy] != -1)
6            return dp[i][buy];
7        int profit = 0;
8        if (buy) {
9            return dp[i][buy] = max(-prices[i] + func(i + 1, 0, prices, dp),
10                       func(i + 1, 1, prices, dp));
11        } else {
12            return dp[i][buy] = max(prices[i] + func(i + 1, 1, prices, dp),
13                       func(i + 1, 0, prices, dp));
14        }
15        return dp[i][buy] = profit;
16    }
17
18public:
19    int maxProfit(vector<int>& prices) {
20        int n = prices.size();
21        vector<vector<int>> dp(n, vector<int>(2, -1));
22        return func(0, 1, prices, dp);
23    }
24};