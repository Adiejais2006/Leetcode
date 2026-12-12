// Last updated: 12/12/2026, 10:43:07 PM
1class Solution {
2public:
3    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
4        priority_queue<pair<int, int>> pq;
5        for (int i = 0; i < mat.size(); i++) {
6            int strength = accumulate(mat[i].begin(), mat[i].end(), 0);
7            pq.push({strength, i});
8            if (pq.size() > k) {
9                pq.pop();
10            }
11        }
12        vector<int> ans(k);
13        for (int i = k - 1; i >= 0; i--) {
14            ans[i] = pq.top().second;
15            pq.pop();
16        }
17        return ans;
18    }
19};