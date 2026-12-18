// Last updated: 12/19/2026, 12:13:06 AM
1class Solution {
2public:
3    int maxProfit(vector<int>& prices) {
4        int n = prices.size();
5        vector<int> prev(2, 0);
6        vector<int> curr(2, 0);
7        for (int i = n - 1; i >= 0; i--) {
8            for (int buy = 1; buy >= 0; buy--) {
9                int profit = 0;
10                if (buy) {
11                    profit = max(-prices[i] + ((i + 1 < n) ?prev[0] : 0),
12                                 ((i + 1 < n) ? prev[1] : 0));
13                } else {
14                    profit = max(prices[i] + ((i + 1 < n) ?prev[1] : 0),
15                                 ((i + 1 < n) ?prev[0] : 0));
16                }
17                curr[buy] = profit;
18            }
19            prev = curr;
20        }
21
22        return prev[1];
23    }
24};