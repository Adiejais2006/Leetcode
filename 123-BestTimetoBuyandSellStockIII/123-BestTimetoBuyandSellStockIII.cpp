// Last updated: 12/19/2026, 12:15:23 AM
1class Solution {
2public:
3    int maxProfit(vector<int>& prices) {
4        int n = prices.size();
5        vector<vector<int>> prev(2, vector<int>(3, 0));
6        vector<vector<int>> curr(2, vector<int>(3, 0));
7        for (int i = n - 1; i >= 0; i--) {
8            for (int buy = 0; buy <= 1; buy++) {
9                for (int times = 1; times <= 2; times++) {
10                    int profit = 0;
11                    if (buy) {
12                        profit =
13                            max(prev[1][times], -prices[i] + prev[0][times]);
14                    }
15                    if (!buy) {
16                        profit =
17                            max(prev[0][times], prices[i] + prev[1][times - 1]);
18                    }
19                    curr[buy][times] = profit;
20                }
21                prev = curr;
22            }
23        }
24        return prev[1][2];
25    }
26};