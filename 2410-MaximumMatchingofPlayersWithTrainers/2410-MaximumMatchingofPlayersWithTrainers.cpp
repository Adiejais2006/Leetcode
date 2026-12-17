// Last updated: 12/17/2026, 6:54:28 PM
1class Solution {
2public:
3    int matchPlayersAndTrainers(vector<int>& players, vector<int>& trainers) {
4        int ans = 0;
5        int n = players.size();
6        int m = trainers.size();
7        sort(trainers.begin(), trainers.end());
8        sort(players.begin(), players.end());
9        int i = 0;
10        int j = 0;
11        while (i < n && j < m) {
12            if (players[i] <= trainers[j]) {
13                i++;
14                j++;
15                ans++;
16            } else if (players[i] > trainers[j]) {
17                j++;
18            }
19        }
20        return ans;
21    }
22};