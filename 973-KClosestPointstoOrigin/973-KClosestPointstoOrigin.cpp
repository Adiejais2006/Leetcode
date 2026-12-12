// Last updated: 12/12/2026, 10:00:13 PM
1class Solution {
2public:
3    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
4        int n = points.size();
5        priority_queue<pair<int, int>> pq;
6        for (int i = 0; i < n; i++) {
7            auto it = points[i];
8            unsigned long long dist = it[0] * it[0] + it[1] * it[1];
9            if (pq.size() >= k) {
10                if (pq.top().first > dist) {
11                    pq.pop();
12                    pq.push({dist, i});
13                }
14            } else
15                pq.push({dist, i});
16        }
17        vector<vector<int>> ans;
18        while (!pq.empty()) {
19            ans.push_back(points[pq.top().second]);
20            pq.pop();
21        }
22        return ans;
23    }
24};