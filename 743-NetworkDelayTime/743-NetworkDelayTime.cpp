// Last updated: 12/16/2026, 9:10:54 PM
1class Solution {
2public:
3    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
4        vector<pair<int, int>> adj[n + 1];
5        for (auto it : times) {
6            int u = it[0];
7            int v = it[1];
8            int wt = it[2];
9            adj[u].push_back({v, wt});
10        }
11        vector<int> dist(n + 1, 1e9);
12        priority_queue<pair<int, int>, vector<pair<int, int>>,
13                       greater<pair<int, int>>>
14            pq;
15        pq.push({0, k});
16        dist[k] = 0;
17        while (!pq.empty()) {
18            auto [time, node] = pq.top();
19            pq.pop();
20            for (auto it : adj[node]) {
21                int adjNode = it.first;
22                int adjWt = it.second;
23                if (time + adjWt < dist[adjNode]) {
24                    dist[adjNode] = time + adjWt;
25                    pq.push({dist[adjNode], adjNode});
26                }
27            }
28        }
29        int ans = 0;
30        for (int i = 1; i <= n; i++) {
31            if (dist[i] == 1e9)
32                return -1;
33            ans = max(ans, dist[i]);
34        }
35        return ans;
36    }
37};