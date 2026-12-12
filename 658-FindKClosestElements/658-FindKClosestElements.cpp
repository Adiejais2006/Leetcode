// Last updated: 12/12/2026, 10:27:49 PM
1class Solution {
2public:
3    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
4        priority_queue<pair<int, int>> pq;
5        for (int num : arr) {
6            int dist = abs(x - num);
7            if (pq.size() < k) {
8                pq.push({dist, num});
9            } else if (dist < pq.top().first) {
10                pq.pop();
11                pq.push({dist, num});
12            }
13        }
14        vector<int> ans;
15        while (!pq.empty()) {
16            ans.push_back(pq.top().second);
17            pq.pop();
18        }
19        sort(ans.begin(), ans.end());
20        return ans;
21    }
22};
23