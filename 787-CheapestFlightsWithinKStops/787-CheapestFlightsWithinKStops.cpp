// Last updated: 12/17/2026, 12:16:11 AM
1class Solution {
2public:
3    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
4        vector<pair<int, int>> adj[n];
5        for (auto& it : flights) {
6            adj[it[0]].push_back({it[1], it[2]});
7        }
8        vector<int> dist(n, 1e9);
9        dist[src] = 0;
10        queue<array<int, 3>> q;
11        q.push({0, src, 0});
12        while (!q.empty()) {
13            auto [stops, u, cost] = q.front();
14            q.pop();
15            if (stops > k) continue;
16            for (auto& [v, wt] : adj[u]) {
17                if (cost + wt < dist[v]) {
18                    dist[v] = cost + wt;
19                    q.push({stops + 1, v, dist[v]});
20                }
21            }
22        }
23        return dist[dst] == 1e9 ? -1 : dist[dst];
24    }
25};
26