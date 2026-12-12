// Last updated: 12/12/2026, 10:44:47 PM
1class Solution {
2public:
3    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
4        priority_queue<pair<int, int>> pq;
5        for (int i = 0; i < mat.size(); i++) {
6            int strength = accumulate(mat[i].begin(), mat[i].end(), 0);
7            if (pq.size() >= k) {
8                if(pq.top().first > strength){
9                pq.pop();
10                pq.push({strength, i});
11                }
12            }
13            else
14            pq.push({strength, i});
15        }
16        vector<int> ans(k);
17        for (int i = k - 1; i >= 0; i--) {
18            ans[i] = pq.top().second;
19            pq.pop();
20        }
21        return ans;
22    }
23};